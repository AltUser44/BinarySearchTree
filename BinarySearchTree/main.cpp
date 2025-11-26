#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>    
#include "BinarySearchTree.hpp"
#include "CSVparser.hpp"

using namespace std;

// Helper to convert string like "$1.00" to double
double strToDouble(string str, char ch) {
    str.erase(remove(str.begin(), str.end(), ch), str.end());
    return atof(str.c_str());
}

// Helper to safely get a column value, returns empty string if column not found
string getColumn(csv::Row& row, const string& colName) {
    try {
        return row[colName];
    }
    catch (csv::Error&) {
        return "";
    }
}

// Trim helper
static string trim(const string& s) {
    size_t start = 0;
    while (start < s.size() && isspace(static_cast<unsigned char>(s[start]))) ++start;
    size_t end = s.size();
    while (end > start && isspace(static_cast<unsigned char>(s[end - 1]))) --end;
    return s.substr(start, end - start);
}

// Display menu to the user
void displayMenu() {
    cout << endl;
    cout << "======================" << endl;
    cout << "   BID SYSTEM MENU    " << endl;
    cout << "======================" << endl;
    cout << " 1. Load Bids" << endl;
    cout << " 2. Display All Bids" << endl;
    cout << " 3. Find Bid" << endl;
    cout << " 4. Remove Bid" << endl;
    cout << " 9. Exit" << endl;
    cout << "======================" << endl;
    cout << "Enter choice: ";
}

// Load CSV and insert bids into BST
void loadBids(const string& csvPath, BinarySearchTree* bst) {
    cout << "Loading CSV file: " << csvPath << endl;

    csv::Parser file = csv::Parser(csvPath);

    // Build header mapping: find actual header names that match requested names 
    vector<string> headers = file.getHeader();
    auto findHeaderName = [&](const string& wanted) -> string {
        string tw = trim(wanted);
        // exact trimmed match
        for (const auto& h : headers) {
            if (trim(h) == tw) return h;
        }
        // case-insensitive trimmed match
        string lw = tw;
        transform(lw.begin(), lw.end(), lw.begin(), ::tolower);
        for (const auto& h : headers) {
            string th = trim(h);
            transform(th.begin(), th.end(), th.begin(), ::tolower);
            if (th == lw) return h;
        }
        // fallback to wanted (getColumn will return empty if not found)
        return wanted;
    };

    string idCol = findHeaderName("Auction ID");
    string titleCol = findHeaderName("Auction Title");
    string fundCol = findHeaderName("Fund");
    string amountCol = findHeaderName("Winning Bid");

    for (unsigned int i = 0; i < file.rowCount(); ++i) {
        Bid bid;

        // Use resolved header names
        bid.bidId = getColumn(file[i], idCol);
        bid.title = getColumn(file[i], titleCol);
        bid.fund = getColumn(file[i], fundCol);
        bid.amount = strToDouble(getColumn(file[i], amountCol), '$');

        bst->Insert(bid);
    }

    cout << "INFO: " << file.rowCount() << " bids loaded." << endl;
}


int main() {
    BinarySearchTree* bst = new BinarySearchTree();
    int choice = 0;

    // CSV file path (same folder as executable)
    string csvFilePath = "eBid_Monthly_Sales.csv";
    

    while (choice != 9) {
        displayMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            loadBids(csvFilePath, bst);
            break;
        case 2:
            cout << endl << "Displaying all bids:" << endl;
            bst->InOrder();
            break;
        case 3: {
            cout << "Enter bid ID to find: ";
            string bidId;
            cin >> bidId;
            Bid bid = bst->Search(bidId);
            // Use bidId presence to determine if Search succeeded 
            if (!bid.bidId.empty()) {
                bst->PrintBid(bid);
            }
            else {
                cout << "Bid NOT found." << endl;
            }
            break;
        }
        case 4: {
            cout << "Enter bid ID to remove: ";
            string bidId;
            cin >> bidId;
            bst->Remove(bidId);
            cout << "If the bid existed, it has been removed." << endl;
            break;
        }
        case 9:
            cout << "Exiting, Goodbye..." << endl;
            break;
        default:
            cout << "Invalid selection. Try again." << endl;
        }
    }

    delete bst;
    return 0;
}
