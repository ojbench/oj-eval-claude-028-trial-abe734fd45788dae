#include <iostream>
#include <string>
#include <vector>
#include <queue>
#include <map>
#include <set>
#include <algorithm>
#include <sstream>

using namespace std;

struct Task {
    string name;
    int priority;
    int deadline;
    int id;

    bool operator<(const Task& other) const {
        if (priority != other.priority) return priority < other.priority;
        if (deadline != other.deadline) return deadline > other.deadline;
        return id > other.id;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore();

    priority_queue<Task> tasks;
    map<int, Task> taskById;
    int taskId = 0;

    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line);

        istringstream iss(line);
        string command;
        iss >> command;

        if (command == "ADD") {
            string taskName;
            int priority, deadline;
            iss >> taskName >> priority >> deadline;

            Task task;
            task.name = taskName;
            task.priority = priority;
            task.deadline = deadline;
            task.id = taskId++;

            tasks.push(task);
            taskById[task.id] = task;

        } else if (command == "QUERY") {
            if (tasks.empty()) {
                cout << "No tasks" << endl;
            } else {
                Task top = tasks.top();
                cout << top.name << " " << top.priority << " " << top.deadline << endl;
            }

        } else if (command == "COMPLETE") {
            if (!tasks.empty()) {
                Task top = tasks.top();
                tasks.pop();
                taskById.erase(top.id);
            }

        } else if (command == "LIST") {
            int count;
            iss >> count;

            vector<Task> temp;
            int printed = 0;

            while (!tasks.empty() && printed < count) {
                Task t = tasks.top();
                tasks.pop();
                temp.push_back(t);
                cout << t.name << " " << t.priority << " " << t.deadline << endl;
                printed++;
            }

            for (auto& t : temp) {
                tasks.push(t);
            }

        } else if (command == "COUNT") {
            cout << tasks.size() << endl;
        }
    }

    return 0;
}
