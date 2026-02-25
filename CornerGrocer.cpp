/*
* Author: Brady Peternell
* Date: February 18, 2026
* Course: CS-210 Programming Languages
* Project: Corner Grocer Item-Tracking Program
* Description: Readys a daily log file and provides item frequency lookup,
* Prints all item frequencies, prints a histogram, and writes a backup file (frquency.dat).
*/

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <limits>

using namespace std;

class GroceryTracker {
private:
	// Stores item -> frequency
	map<string, int> m_itemFrequency;

	// Writes backup file automatically for the store
	void WriteBackupFile(const string& outFileName) const {
		ofstream outFS(outFileName);
		if (!outFS.is_open()) {
			return;
		}

		for (const auto& pair : m_itemFrequency) {
			outFS << pair.first << " " << pair.second << endl;
		}

		outFS.close();
	}

public:
	// Loads items from input file into the map and writes frequency.dat
	bool LoadData(const string& inFileName, const string& outFileName) {
		ifstream inFS(inFileName);
		if (!inFS.is_open()) {
			return false;
		}

		m_itemFrequency.clear();

		string item;
		while (inFS >> item) {			// Reads each item (one word per line)
			++m_itemFrequency[item];	// Increment count
		}

		inFS.close();

		// Create backup file at he beginning of the program
		WriteBackupFile(outFileName);
		return true;
	}

	// Option 1: Return frequency for one item
	int GetItemFrequency(const string& item) const {
		auto it = m_itemFrequency.find(item);
		if (it != m_itemFrequency.end()) {
			return it->second;
		}
		return 0;

	}

	// Option 2: Print all items and counts
	void PrintAllFrequencies() const {
		for (const auto& pair : m_itemFrequency) {
			cout << pair.first << " " << pair.second << endl;
		}
	}

	// Option:3 print histogram
	void PrintHistogram(char symbol = '*') const {
		for (const auto& pair : m_itemFrequency) {
			cout << pair.first << " ";
			for (int i = 0; i < pair.second; ++i) {
				cout << symbol;
			}
			cout << endl;
		}
	}
};

// Displays the menu
void DisplayMenu() {
	cout << "\n========= Corner Grocer Menu =========\n";
	cout << "1. Search for an item frequency\n";
	cout << "2. Print all item frequencies\n";
	cout << "3. Print histogram\n";
	cout << "4. Exit\n";
	cout << "Enter your choice (1-4): ";
}

// Reads and validates user menu input 
int GetValidatedMenuChoice() {
	int choice;

	while (true) {
		cin >> choice;

		if (cin.fail() || choice < 1 || choice > 4) {
			cout << "Invalid chocie. Please enter a number from 1 to 4: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		else {
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear newline
			return choice;
		}
	}
}

int main() {
	const string inputFileName = "CS210_Project_Three_Input_File.txt";
	const string backupFileName = "frequency.dat";

	GroceryTracker tracker;

	// Load the input data and create backup file at program start
	if (!tracker.LoadData(inputFileName, backupFileName)) {
		cout << "Error: could not open " << inputFileName << endl;
		cout << "Make sure the file is in the project folder and set to copy to output directory. \n";
		return 1;
	}

	int choice = 0;

	// Keep showing the menu until the user exits
	while (choice != 4) {
		DisplayMenu();
		choice = GetValidatedMenuChoice();

		if (choice == 1) {
			string item;
			cout << "Enter the item you want to look for: ";
			getline(cin, item);

			int freq = tracker.GetItemFrequency(item);
			cout << item << " was purchased " << freq << " time(s)." << endl;
		}
		else if (choice == 2) {
			cout << "\n--- Item Frequencies ---\n";
			tracker.PrintAllFrequencies();
		}
		else if (choice == 3) {
			cout << "\n--- Histogram ---\n";
			tracker.PrintHistogram('*');
		}
		// Choice == 4 exits the loop
	}

	cout << "Goodbye!" << endl;
	return 0;
}