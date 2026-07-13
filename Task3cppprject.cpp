#include <iostream>
#include <vector>
#include <string>

using namespace std;


struct Task {
    string description;
    bool isCompleted;
};


void displayMenu();
void addTask(vector<Task>& taskList);
void viewTasks(const vector<Task>& taskList);
void markCompleted(vector<Task>& taskList);
void removeTask(vector<Task>& taskList);

int main() {
    vector<Task> tasks; 
    int choice;

    
    do {
        displayMenu();
        cin >> choice;

        
        switch (choice) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                viewTasks(tasks);
                break;
            case 3:
                markCompleted(tasks);
                break;
            case 4:
                removeTask(tasks);
                break;
            case 5:
                cout << "Exiting the To-Do List Manager. Goodbye!\n";
                break;
            default:
                cout << "Error: Invalid choice. Please try again.\n";
                break;
        }
    } while (choice != 5); 

    return 0;
}



void displayMenu() {
    cout << "\n=== To-Do List Manager ===\n";
    cout << "1. Add Task\n";
    cout << "2. View Tasks\n";
    cout << "3. Mark Task as Completed\n";
    cout << "4. Remove Task\n";
    cout << "5. Exit\n";
    cout << "Choose an option: ";
}

void addTask(vector<Task>& taskList) {
    cin.ignore(); 
    cout << "Enter the new task: ";
    string desc;
    getline(cin, desc); 
    
    
    taskList.push_back({desc, false}); 
    cout << "Task added successfully!\n";
}

void viewTasks(const vector<Task>& taskList) {
    if (taskList.empty()) {
        cout << "Your to-do list is empty!\n";
        return;
    }
    
    cout << "\n--- Your Tasks ---\n";
    for (size_t i = 0; i < taskList.size(); i++) {
        
        cout << (i + 1) << ". [" << (taskList[i].isCompleted ? "X" : " ") << "] " 
             << taskList[i].description << "\n";
    }
}

void markCompleted(vector<Task>& taskList) {
    viewTasks(taskList); 
    if (taskList.empty()) return;
    
    cout << "Enter the task number to mark as completed: ";
    int taskNum;
    cin >> taskNum;
    
    
    if (taskNum > 0 && taskNum <= taskList.size()) {
        taskList[taskNum - 1].isCompleted = true; 
        cout << "Task marked as completed!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

void removeTask(vector<Task>& taskList) {
    viewTasks(taskList); 
    if (taskList.empty()) return;
    
    cout << "Enter the task number to remove: ";
    int taskNum;
    cin >> taskNum;
    
    if (taskNum > 0 && taskNum <= taskList.size()) {
        
        taskList.erase(taskList.begin() + taskNum - 1);
        cout << "Task removed successfully!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}