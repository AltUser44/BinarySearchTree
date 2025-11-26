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

# BinarySearchTree

A small, easy-to-read console C++ project that demonstrates a Binary Search Tree (BST) implementation used to store and query bid records parsed from CSV files.

This repository is intended for learning and small demos. It includes a simple CSV parser and a compact BST class with insert, search, remove, and traversal routines.

## Features

- Simple Binary Search Tree data structure (Insert / Search / Remove)
- Console UI to load a CSV data file of bids, list bids, search by bid ID, and remove entries
- Included lightweight CSV parser that supports quoted fields

## Files & Layout

- `main.cpp` — program entry, menu UI, CSV-to-Bid mapping and CSV header handling
- `BinarySearchTree.hpp` / `BinarySearchTree.cpp` — core BST implementation (Node, Insert, Search, Remove, traversals)
- `Bid.hpp` — Bid struct holding `bidId`, `title`, `fund`, and `amount`
- `CSVparser.hpp` / `CSVparser.cpp` — CSV parsing helper used by the app
- `eBid_Monthly_Sales.csv` & `eBid_Monthly_Sales_Dec_2016.csv` — datasets used for testing/demo
- `BinarySearchTree.sln` — Visual Studio solution files (for Windows developers)

## Prerequisites

- Windows with Visual Studio (open the `.sln` and build) or
- MinGW / g++ toolchain for building using the command line

## Build & Run

Visual Studio
- Open `BinarySearchTree.sln` and build the solution (Debug/Release) then run the executable from Visual Studio or the bin output folder.

Command-line (MinGW / g++)

```powershell
# from the repository root (adjust the compiler path if needed)
g++ -g main.cpp BinarySearchTree.cpp CSVparser.cpp -o BinarySearchTree.exe
.
\BinarySearchTree.exe
```

The program expects the CSV file (e.g. `eBid_Monthly_Sales.csv`) to be in the same working directory when running.

## CSV format expected

The app reads a CSV with a header row. Main fields used by the program are (common column names used in the dataset):

- `Auction ID` (or similar) — used as `bidId`
- `Auction Title` — used as `title`
- `Fund` — used for `fund`
- `Winning Bid` (currency string like `$123.45`) — parsed into a numeric `amount`

main.cpp attempts to handle small header name variations / excess whitespace but keeping column names close to the above will ensure correct mapping.

## Usage (typical)

1. Build or run the executable
2. From the menu:
	- Enter `1` to load bids from the CSV file
	- Enter `2` to display all bids (in-order traversal)
	- Enter `3` to search for a bid by ID
	- Enter `4` to remove a bid by ID
	- Enter `9` to exit

## Recommendations & To-dos

- Move generated build artifacts (x64/Debug, .vs, etc.) out of the repo to keep history clean. A `.gitignore` was added but some artifacts were already committed.
- Add unit tests for CSV parsing and BST operations (Insert/Search/Remove) for better coverage.
- Add CI (GitHub Actions) to build the solution on push (I can help with that if you want).

## License

Kester Nkese — author.

If you'd like licensing, a recommended option is the MIT license for permissive reuse. If you want, I can add a `LICENSE` file for your preferred license.
