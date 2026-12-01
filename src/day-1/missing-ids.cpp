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

    int delete_counter = 3;
    vector<string> top_3_most_frequent_ids;

    int best_count = 0;

    for (const auto& entry : id_to_count) {
        // is last entry
        if () {
            id_to_count.erase(top_3_most_frequent_ids[delete_counter - 1]);
            delete_counter--;
        }

        if (entry.second > best_count) {
            best_count = entry.second;
            top_3_most_frequent_ids[delete_counter - 1] = entry.first;
        }
    }


    return 0;
}