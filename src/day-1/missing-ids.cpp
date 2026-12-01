#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string missing_ids; // initialized string

    ifstream readIdsList("../id-list.txt");

    if (!readIdsList.is_open()) {
        cerr << "does not open";
    } 

    while (getline (readIdsList, missing_ids)) {
        cout << missing_ids;
    }

    readIdsList.close();

    // missing_ids += "hey";
    // cout << missing_ids;
    return 0;
}