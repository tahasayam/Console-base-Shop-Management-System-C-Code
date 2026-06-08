#include<iostream>
using namespace std;

int main() {
    string st1_name = "", st2_name = "";
    float st1_matric = 0, st1_fsc = 0, st1_ecat = 0;
    float st2_matric = 0, st2_fsc = 0, st2_ecat = 0;
    int studentCount = 0;
    int option;

    while (true) {
        cout << "***********************************************************************" << endl;
        cout << "*                 University Admission Management System              *" << endl;
        cout << "***********************************************************************" << endl;
        cout << "Main Menu:\n";
        cout << "1- Add new student\n";
        cout << "2- View all students\n";
        cout << "3- Print the records in merit order\n";
        cout << "4- Exit\n";
        cout << "Your option: ";
        cin >> option;

        // Option 1: Add new student


        if (option == 1) {
            if (studentCount == 0) {
                cout << "Enter student 1 name: ";
                cin >> st1_name;
                cout << "Enter student 1 matric marks: ";
                cin >> st1_matric;
                cout << "Enter student 1 FSC marks: ";
                cin >> st1_fsc;
                cout << "Enter student 1 ECAT marks: ";
                cin >> st1_ecat;
                studentCount++;
            } else if (studentCount == 1) {
                cout << "Enter student 2 name: ";
                cin >> st2_name;
                cout << "Enter student 2 matric marks: ";
                cin >> st2_matric;
                cout << "Enter student 2 FSC marks: ";
                cin >> st2_fsc;
                cout << "Enter student 2 ECAT marks: ";
                cin >> st2_ecat;
                studentCount++;
            } else {
                cout << "You can't add more than 2 students." << endl;
            }
        }

        // Option 2: View all students

        else if (option == 2) {
            if (studentCount == 0) {
                cout << "You do not have any records yet." << endl;
            } else {
                cout << "\nStudent Records:\n";
                if (studentCount >= 1)
                    cout << st1_name << "\t" << st1_matric << "\t" << st1_fsc << "\t" << st1_ecat << endl;
                if (studentCount == 2)
                    cout << st2_name << "\t" << st2_matric << "\t" << st2_fsc << "\t" << st2_ecat << endl;
            }
        }

        // Option 3: Print merit order
        
        else if (option == 3) {
            if (studentCount < 2) {
                cout << "Need 2 students to sort by merit." << endl;
            } else {
                float merit1 = (st1_matric + st1_fsc + st1_ecat) * 0.8;
                float merit2 = (st2_matric + st2_fsc + st2_ecat) * 0.8;

                cout << "\nMerit List:\n";
                if (merit1 > merit2) {
                    cout << st1_name << "\t" << st1_matric << "\t" << st1_fsc << "\t" << st1_ecat << endl;
                    cout << st2_name << "\t" << st2_matric << "\t" << st2_fsc << "\t" << st2_ecat << endl;
                } else {
                    cout << st2_name << "\t" << st2_matric << "\t" << st2_fsc << "\t" << st2_ecat << endl;
                    cout << st1_name << "\t" << st1_matric << "\t" << st1_fsc << "\t" << st1_ecat << endl;
                }
            }
        }

        // Option 4: Exit
        else if (option == 4) {
            cout << "Exiting the program..." << endl;
            break; // Exit the loop
        }

        // Invalid input
        else {
            cout << "Invalid option. Please try again." << endl;
        }

        cout << "\n"; // Space between iterations
    }

    return 0;
}