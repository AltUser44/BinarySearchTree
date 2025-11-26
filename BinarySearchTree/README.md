# BinarySearchTree

A small console C++ application demonstrating a Binary Search Tree implementation for storing and querying bid records parsed from CSV files.

## Project Structure

- `main.cpp` — entry point and user menu (load/display/search/remove bids)
- `BinarySearchTree.hpp/cpp` — Binary Search Tree implementation (Insert, Search, Remove, traversals)
- `Bid.hpp` — small struct representing a bid
- `CSVparser.hpp/cpp` — lightweight CSV parser used to read the dataset
- `eBid_Monthly_Sales.csv` — example dataset

## Build & Run

This project is a Visual Studio solution (.sln). You can open `BinarySearchTree.sln` in Visual Studio and build/run.

If you prefer building from the command line on Windows using g++ (MinGW), you can compile `main.cpp` and the sources into a single executable. Example (adjust paths to your compiler):

```powershell
g++ -g main.cpp BinarySearchTree.cpp CSVparser.cpp -o BinarySearchTree.exe
./BinarySearchTree.exe
```

The program expects the CSV file (`eBid_Monthly_Sales.csv`) to be present in the working directory.

## Usage

1. Run the executable
2. Choose `1` to load bids from the CSV file
3. Use `2` to display all bids, `3` to find by bid ID, or `4` to remove a bid

## Notes & Suggestions

- The CSV parser is basic and expects consistent columns; `main.cpp` handles some header name variations.
- Consider adding unit tests and better error handling for corrupted CSV rows and invalid input.

## License
Kester Nkese — author.

Add a license if you'd like this project to be reusable (e.g., MIT). If you want, I can add a LICENSE file for you.

---
If you'd like, I can now initialize a git repo in this folder and prepare commits — and help upload it to your GitHub account (I will need you to provide permissions or a token). Tell me if you prefer the repo to be public or private and provide the repo name (or I can choose a default).
