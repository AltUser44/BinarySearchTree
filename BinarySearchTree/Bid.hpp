#pragma once
#include <string>
using namespace std;

struct Bid {
    string bidId;
    string title;
    string fund;
    double amount;

    // Default constructor
    Bid() : bidId(""), title(""), fund(""), amount(0.0) {}

    // Parameterized constructor
    Bid(string id, string t, string f, double a) : bidId(id), title(t), fund(f), amount(a) {}
};
