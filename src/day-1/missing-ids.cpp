#include <iostream>
#include <fstream>
#include <unordered_map>
using namespace std;

int main() {
    ifstream listOfIDs("../src/day-1/id-list.txt");

    if (!listOfIDs.is_open()) {
        cerr << "does not open";
    }

    // hashmap initialize
    // we add all IDs and keep count how many if a particular ID is in the list
    // id: count
    unordered_map<string, string> id_to_count;

    // getline (file, line)
    string line; // initialized string
    while (getline (listOfIDs, line)) {

        cout << line;
    }

    listOfIDs.close();

    return 0;
}