#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

// Structure to represent an employee
struct Emp {
    int id;
    string name;
    string dep;
    float sal;
};
// Main Functions //

// Insert a new employee record
void insemp(Emp emps[], int &count, int size) {
    if (count >= size) {
        cout << "Employee list is full! Cannot add more :<" << endl;
        return;
    }
    Emp e;
    cout << "Enter ID: ";
    cin >> e.id;
    cout << "Enter Employee Name: ";
    cin.ignore(); // to avoid getline issue
    getline(cin, e.name);
    cout << "Enter Department: ";
    getline(cin, e.dep);
    cout << "Enter Salary: ";
    cin >> e.sal;

    emps[count] = e;
    count++;
    cout << "Employee inserted successfully!" << endl;
}

// Display all employee records
void displayemp(Emp emps[], int count) {
    if (count == 0) {
        cout << "No Employees to display." << endl;
        return;
    }
    cout << "===== Employee Records =====" << endl;
    for (int i = 0; i < count; i++) {
        cout << "ID: " << emps[i].id << endl;
        cout << "Name: " << emps[i].name << endl;
        cout << "Department: " << emps[i].dep << endl;
        cout << "Salary: " << emps[i].sal << endl;
    cout << "============================" << endl;
    }
}

// Search employee by ID
int searchemp(Emp emps[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (emps[i].id == id)
            return i;
    }
    return -1;
}

// Update employee record
void updateemp(Emp emps[], int count) {
    int id;
    cout << "Enter ID to update: ";
    cin >> id;

    int index = searchemp(emps, count, id);
    if (index == -1) {
        cout << "Employee with ID " << id << " not found!" << endl;
        return;
    }

    cout << "Enter new name: ";
    cin.ignore();
    getline(cin, emps[index].name);
    cout << "Enter new Department: ";
    getline(cin, emps[index].dep);
    cout << "Enter new Salary: ";
    cin >> emps[index].sal;

    cout << "Employee record updated successfully!" << endl;
}

// Delete employee record
void delemp(Emp emps[], int &count) {
    int id;
    cout << "Enter Employee ID to delete: ";
    cin >> id;

    int index = searchemp(emps, count, id);
    if (index == -1) {
        cout << "Employee with ID " << id << " not found!" << endl;
        return;
    }

    // Shift records to remove employee
    for (int i = index; i < count - 1; i++) {
        emps[i] = emps[i + 1];
    }
    count--;

    cout << "Employee has been deleted successfully!" << endl;
}

int main() {
    int size, choice, count = 0;

    cout << "Enter the number of Employee you wanna add: ";
    cin >> size;

    Emp emps[size]; // Array of employees

    do {

        cout << R"(                                                   
                               ____               
    ,---,.,-.----.           ,'  , `.  .--.--.    
  ,'  .' |\    /  \       ,-+-,.' _ | /  /    '.  
,---.'   |;   :    \   ,-+-. ;   , |||  :  /`. /  
|   |   .'|   | .\ :  ,--.'|'   |  ;|;  |  |--`   
:   :  |-,.   : |: | |   |  ,', |  ':|  :  ;_     
:   |  ;/||   |  \ : |   | /  | |  || \  \    `.  
|   :   .'|   : .  / '   | :  | :  |,  `----.   \ 
|   |  |-,;   | |  \ ;   . |  ; |--'   __ \  \  | 
'   :  ;/||   | ;\  \|   : |  | ,     /  /`--'  / 
|   |    \:   ' | \.'|   : '  |/     '--'.     /  
|   :   .':   : :-'  ;   | |`-'        `--'---'   
|   | ,'  |   |.'    |   ;/                       
`----'    `---'      '---'                        
)" << endl;

        cout << "===== Employee Record Management System =====" << endl;
        cout << "1. Insert Employee" << endl;
        cout << "2. Search Employee using ID" << endl;
        cout << "3. Update Employee" << endl;
        cout << "4. Delete Employee" << endl;
        cout << "5. Display All Employees" << endl;
        cout << "6. Exit" << endl;
        cout << "============================================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                insemp(emps, count, size);
                break;
            case 2: {
                int id;
                cout << "Enter ID to search: ";
                cin >> id;
                int index = searchemp(emps, count, id);
                if (index != -1) {
                    cout << "Employee Found:" << endl;
                    cout << "ID: " << emps[index].id << endl;
                    cout << ", Name: " << emps[index].name << endl;
                    cout << ", Department: " << emps[index].dep << endl;
                    cout << ", Salary: " << emps[index].sal << endl;
                } else {
                    cout << "Employee with ID " << id << " not found!\n";
                }
                break;
            }
            case 3:
                updateemp(emps, count);
                break;
            case 4:
                delemp(emps, count);
                break;
            case 5:
                displayemp(emps, count);
                break;
            case 6:
                cout << "Exiting program... Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 6);

    return 0;
}

