
#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int id, age, roomNumber;
    string name, gender;
    double feesPaid;

    void inputData()
    {
        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Gender: ";
        cin >> gender;

        cout << "Enter Room Number: ";
        cin >> roomNumber;

        cout << "Enter Fees Paid: ";
        cin >> feesPaid;
    }

    void displayData()
    {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nGender: " << gender;
        cout << "\nRoom Number: " << roomNumber;
        cout << "\nFees Paid: " << feesPaid << endl;
    }
};

void addStudent()
{
    Student s;
    s.inputData();

    ofstream file("students.txt", ios::app);

    file << s.id << " "
         << s.name << " "
         << s.age << " "
         << s.gender << " "
         << s.roomNumber << " "
         << s.feesPaid << endl;

    file.close();

    cout << "\nStudent Added Successfully!\n";
}

void viewStudents()
{
    Student s;

    ifstream file("students.txt");

    if (!file)
    {
        cout << "\nNo Records Found!\n";
        return;
    }

    while (file >> s.id >> s.name >> s.age
                >> s.gender >> s.roomNumber >> s.feesPaid)
    {
        s.displayData();
        cout << "-------------------\n";
    }

    file.close();
}

void searchStudent()
{
    Student s;
    int searchID;
    bool found = false;

    cout << "Enter Student ID: ";
    cin >> searchID;

    ifstream file("students.txt");

    while (file >> s.id >> s.name >> s.age
                >> s.gender >> s.roomNumber >> s.feesPaid)
    {
        if (s.id == searchID)
        {
            cout << "\nStudent Found!\n";
            s.displayData();
            found = true;
            break;
        }
    }

    file.close();

    if (!found)
    {
        cout << "\nStudent Not Found!\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== Hostel Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student by ID\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                viewStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}

