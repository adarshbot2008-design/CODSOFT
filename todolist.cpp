#include <iostream>
#include <string>

using namespace std;

string tasks[100];
bool completed[100];
int totalTasks = 0;

void addTask()
{
    if (totalTasks >= 100)
    {
        cout << "Task list is full!\n";
        return;
    }

    cin.ignore();

    cout << "Enter task: ";
    getline(cin, tasks[totalTasks]);

    completed[totalTasks] = false;
    totalTasks++;

    cout << "Task added successfully.\n";
}

void viewTasks()
{
    if (totalTasks == 0)
    {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\n------ TO-DO LIST ------\n";

    for (int i = 0; i < totalTasks; i++)
    {
        cout << i + 1 << ". " << tasks[i];

        if (completed[i])
            cout << " [Completed]";
        else
            cout << " [Pending]";

        cout << endl;
    }
}

void markCompleted()
{
    int taskNo;

    cout << "Enter task number to mark as completed: ";
    cin >> taskNo;

    if (taskNo >= 1 && taskNo <= totalTasks)
    {
        completed[taskNo - 1] = true;
        cout << "Task marked as completed.\n";
    }
    else
    {
        cout << "Invalid task number.\n";
    }
}

void removeTask()
{
    int taskNo;

    cout << "Enter task number to remove: ";
    cin >> taskNo;

    if (taskNo >= 1 && taskNo <= totalTasks)
    {
        for (int i = taskNo - 1; i < totalTasks - 1; i++)
        {
            tasks[i] = tasks[i + 1];
            completed[i] = completed[i + 1];
        }

        totalTasks--;

        cout << "Task removed successfully.\n";
    }
    else
    {
        cout << "Invalid task number.\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addTask();
            break;

        case 2:
            viewTasks();
            break;

        case 3:
            markCompleted();
            break;

        case 4:
            removeTask();
            break;

        case 5:
            cout << "Thank you for using the To-Do List.\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}