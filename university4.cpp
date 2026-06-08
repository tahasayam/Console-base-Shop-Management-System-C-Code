#include <iostream>
#include <conio.h>
#include <stdlib.h>

using namespace std;

// prototypes..........//
void header();
char menu();
void display(string name, float ecat, float fsc, float matric);
float aggrigate(float ecat, float matric, float fsc);
void merit(string st1_name, string st2_name, string st3_name, string st4_name, float St1_matric,
           float St2_matric, float St3_matric, float St4_matric, float st1_ecat, float st2_ecat,
           float st3_ecat, float st4_ecat, float st1_fsc, float st2_fsc, float st3_fsc, float st4_fsc);
void clearscreen();
main()
{
    // Data types......//
    string st1_name, st2_name, st3_name, st4_name;
    float St1_matric = 0, St2_matric = 0, St3_matric = 0, St4_matric = 0;
    float st1_ecat = 0, st2_ecat = 0, st3_ecat = 0, st4_ecat = 0;
    float st1_fsc = 0, st2_fsc = 0, st3_fsc = 0, st4_fsc = 0;
    int student_count = 1;
    char option = 0;
    //..................//
    while (option != '4')
    {
        option = menu();
        if (option == '1')
        {
            if (student_count == 1)
            {
                cout << "Enter student 1 name: ";
                cin >> st1_name;
                cout << "Enter student 1 matric marks: ";
                cin >> St1_matric;
                cout << "Enter student 1 FSC marks: ";
                cin >> st1_fsc;
                cout << "Enter student 1 ECAT marks: ";
                cin >> st1_ecat;
                student_count++;
            }
            else if (student_count == 2)
            {
                cout << "Enter student 2 name: ";
                cin >> st2_name;
                cout << "Enter student 2 matric marks: ";
                cin >> St2_matric;
                cout << "Enter student 2 FSC marks: ";
                cin >> st2_fsc;
                cout << "Enter student 2 ECAT marks: ";
                cin >> st2_ecat;
                student_count++;
            }
            else if (student_count == 3)
            {
                cout << "Enter student 3 name: ";
                cin >> st3_name;
                cout << "Enter student 3 matric marks: ";
                cin >> St3_matric;
                cout << "Enter student 3 FSC marks: ";
                cin >> st3_fsc;
                cout << "Enter student 3 ECAT marks: ";
                cin >> st3_ecat;
                student_count++;
            }
            else if (student_count == 4)
            {
                cout << "Enter student 4 name: ";
                cin >> st4_name;
                cout << "Enter student 4 matric marks: ";
                cin >> St4_matric;
                cout << "Enter student 4 FSC marks: ";
                cin >> st4_fsc;
                cout << "Enter student 4 ECAT marks: ";
                cin >> st4_ecat;
                student_count++;
            }
            else
            {
                cout << "no more student can store" << endl;
            }
            clearscreen();
        }
        else if (option == '2')
        {
            display(st1_name, st1_ecat, st1_fsc, St1_matric);
            display(st2_name, st2_ecat, st2_fsc, St2_matric);
            display(st3_name, st3_ecat, st3_fsc, St3_matric);
            display(st4_name, st4_ecat, st4_fsc, St4_matric);
            clearscreen();
        }
        else if (option == '3')
        {
            merit(st1_name, st2_name, st3_name, st4_name,
                  St1_matric, St2_matric, St3_matric, St4_matric,
                  st1_ecat, st2_ecat, st3_ecat, st4_ecat,
                  st1_fsc, st2_fsc, st3_fsc, st4_fsc);
            clearscreen();
        }
        else if (option == '4')
        {
            header();
            cout << " Thanks for unsing university management system" << endl;
            clearscreen();
        }
        else
        {
            cout << "You choose wrong option, try again" << endl;
            clearscreen();
        }
    }
}

//.............FUNCTIONS....................//
// F1.......

void header()
{
    cout << "***********************************************************************" << endl;
    cout << "*                 University Admission Management System              *" << endl;
    cout << "***********************************************************************" << endl;
}

// F2.............

char menu()
{
    header();
    cout << "Main Menu:\n";
    cout << "1- Add new student\n";
    cout << "2- View all students\n";
    cout << "3- Print the records in merit order\n";
    cout << "4- Exit\n";
    cout << "Your option: ";
    char op;
    cin >> op;
    return op;
}
// F3........................//
void display(string name, float ecat, float fsc, float matric)
{
    if (fsc > 0)
    {
        cout << name << "\t" << ecat << "\t" << fsc << "\t" << matric << endl;
    }
}
// F4..........................//
float aggrigate(float ecat, float matric, float fsc)
{
    float aggri = ecat / 400 * 100 * 0.3 + matric / 1100 * 100 * 0.25 + fsc / 1100 * 100 * 0.45;
    return aggri;
}
// F5.........................//
void merit(string st1_name, string st2_name, string st3_name, string st4_name,
           float St1_matric, float St2_matric, float St3_matric, float St4_matric,
           float st1_ecat, float st2_ecat, float st3_ecat, float st4_ecat,
           float st1_fsc, float st2_fsc, float st3_fsc, float st4_fsc)
{
    float st1_agr = aggrigate(st1_ecat, St1_matric, st1_fsc);
    float st2_agr = aggrigate(st2_ecat, St2_matric, st2_fsc);
    float st3_agr = aggrigate(st3_ecat, St3_matric, st3_fsc);
    float st4_agr = aggrigate(st4_ecat, St4_matric, st4_fsc);
    ///////////////////////////////////////////////////////////
    if (st1_agr > st2_agr && st1_agr > st3_agr && st1_agr > st4_agr)
    {
        display(st1_name, st1_ecat, st1_fsc, St1_matric);
        if (st2_agr > st3_agr && st2_agr > st4_agr)
        {
            display(st2_name, st2_ecat, st2_fsc, St2_matric);
            if (st3_agr > st4_agr)
            {
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
            }
            else
            {
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
            }
        } ///////////////
        else if (st3_agr > st4_agr && st3_agr > st2_agr)
        {
            display(st3_name, st3_ecat, st3_fsc, St3_matric);

            if (st4_agr > st2_agr)
            {
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
            }
            else
            {
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
            }
        }
        else if (st4_agr > st3_agr && st4_agr > st2_agr)
        {
            display(st4_name, st4_ecat, st4_fsc, St4_matric);

            if (st3_agr > st2_agr)
            {
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
            }
            else
            {
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
            }
        }
    } // end of st1 aggrigate greater than st2,st3,st4.....//

    if (st2_agr > st1_agr && st2_agr > st3_agr && st2_agr > st4_agr)
    {
        display(st2_name, st2_ecat, st2_fsc, St2_matric);

        if (st1_agr > st3_agr && st1_agr > st4_agr)
        {
            display(st1_name, st1_ecat, st1_fsc, St1_matric);

            if (st3_agr > st4_agr)
            {
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
            }
            else
            {
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
            }
        } ///////////////
        else if (st3_agr > st1_agr && st3_agr > st4_agr)
        {
            display(st3_name, st3_ecat, st3_fsc, St3_matric);

            if (st1_agr > st4_agr)
            {
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
            }
            else
            {
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
            }
        }
        else if (st4_agr > st3_agr && st4_agr > st1_agr)
        {
            display(st4_name, st4_ecat, st4_fsc, St4_matric);

            if (st3_agr > st1_agr)
            {
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
            }
            else
            {
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
            }
        }
    } // end of st2............//

    if (st3_agr > st1_agr && st3_agr > st2_agr && st3_agr > st4_agr)
    {
        display(st3_name, st3_ecat, st3_fsc, St3_matric);

        if (st1_agr > st2_agr && st1_agr > st4_agr)
        {
            display(st1_name, st1_ecat, st1_fsc, St1_matric);

            if (st2_agr > st4_agr)
            {
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
            }
            else
            {
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
            }
        } ///////////////
        else if (st2_agr > st1_agr && st2_agr > st4_agr)
        {
            display(st2_name, st2_ecat, st2_fsc, St2_matric);
            if (st1_agr > st4_agr)
            {
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
            }
            else
            {
                display(st4_name, st4_ecat, st4_fsc, St4_matric);
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
            }
        }
        else if (st4_agr > st2_agr && st4_agr > st1_agr)
        {
            display(st4_name, st4_ecat, st4_fsc, St4_matric);

            if (st2_agr > st1_agr)
            {
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
            }
            else
            {
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
            }
        }
    } // end of st3..........//

    if (st4_agr > st1_agr && st4_agr > st2_agr && st4_agr > st3_agr)
    {
        display(st4_name, st4_ecat, st4_fsc, St4_matric);

        if (st1_agr > st2_agr && st1_agr > st3_agr)
        {
            display(st1_name, st1_ecat, st1_fsc, St1_matric);

            if (st2_agr > st3_agr)
            {
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
            }
            else
            {
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
            }
        } ///////////////
        else if (st2_agr > st1_agr && st2_agr > st3_agr)
        {
            display(st2_name, st2_ecat, st2_fsc, St2_matric);
            if (st1_agr > st3_agr)
            {
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
            }
            else
            {
                display(st3_name, st3_ecat, st3_fsc, St3_matric);
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
            }
        }
        else if (st3_agr > st2_agr && st3_agr > st1_agr)
        {
            display(st3_name, st3_ecat, st3_fsc, St3_matric);
            if (st2_agr > st1_agr)
            {
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
            }
            else
            {
                display(st1_name, st1_ecat, st1_fsc, St1_matric);
                display(st2_name, st2_ecat, st2_fsc, St2_matric);
            }
        }
    } // end of st4...........//
}
void clearscreen()
{
    cout << "press any key to continue function";
    getch();
    system("CLS");
}