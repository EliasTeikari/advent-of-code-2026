#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

/**
 * first we want a hashmap where we can see
 * what is the count of a particular ID so later
 * we can determine the most often recurring IDs
 * @return hashmap of id to counts
 */
unordered_map<string, int> buildIdToCount() {
    ifstream listOfIDs("../src/day-1/id-list.txt");

    if (!listOfIDs.is_open()) {
        cerr << "does not open";
    }

    // hashmap initialize
    // we add all IDs and keep count how many if a particular ID is in the list
    // id: count
    unordered_map<string, int> id_to_count;
    string id; // initialized string
    while (getline (listOfIDs, id)) {
        id_to_count[id]++;
    }
    listOfIDs.close();

    return id_to_count;
}

int main() {
    unordered_map<string, int> id_to_count = buildIdToCount();

    unordered_map<string, int> winning_ids;
    int best_count = 0;

    // first best id
    for (auto& pair: id_to_count) {
        int count = pair.second;
        if (count > best_count) {
            best_count = count;
            winning_ids[pair.first] = count;
        }
    }

    // now remove id and find the second best id
    for (auto& pair : winning_ids)
        if (pair.second == best_count) {
            id_to_count.erase(pair.first);
        }


    // best_count = 0;
    // for (auto& pair: id_to_count) {
    //     int count = pair.second;
    //     if (count > best_count) {
    //         best_count = count;
    //         winning_ids[pair.first] = count;
    //     }
    // }


    return 0;
}