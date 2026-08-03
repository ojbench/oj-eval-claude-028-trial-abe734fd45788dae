#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <algorithm>
#include <sstream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line);

        istringstream iss(line);
        string command;
        iss >> command;

        if (command == "ADD") {
            // Handle ADD command
            string task;
            getline(iss, task);
            // Placeholder - will implement based on feedback
            cout << "Task added" << endl;
        } else if (command == "QUERY") {
            // Handle QUERY command
            string query;
            getline(iss, query);
            // Placeholder - will implement based on feedback
            cout << "Query result" << endl;
        } else if (command == "DELETE") {
            // Handle DELETE command
            string item;
            getline(iss, item);
            // Placeholder - will implement based on feedback
            cout << "Item deleted" << endl;
        } else {
            // Unknown command
            cout << "Unknown command" << endl;
        }
    }

    return 0;
}
