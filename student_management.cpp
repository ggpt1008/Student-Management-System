#include <iostream>
#include <cstdlib>

using namespace std;

string arr1[20], arr2[20], arr3[20], arr4[20], arr5[20];
int total = 0;

void enter()
{
    int ch;
    cout << "How many students do u want to enter??" << endl;
    cin >> ch;

    if(total + ch > 20)
    {
        cout << "Maximum limit reached (20 students)" << endl;
        return;
    }

    for(int i = total; i < total + ch; i++)
    {
        cout << "\nEnter the Data of student " << i+1 << endl << endl;

        cout << "Enter name: ";
        cin >> arr1[i];

        cout << "Enter Roll no: ";
        cin >> arr2[i];

        cout << "Enter course: ";
        cin >> arr3[i];

        cout << "Enter class: ";
        cin >> arr4[i];

        cout << "Enter contact: ";
        cin >> arr5[i];
    }

    total += ch;
}

void show()
{
    if(total == 0)
    {
        cout << "No data is entered" << endl;
        return;
    }

    for(int i = 0; i < total; i++)
    {
        cout << "\nData of Student " << i+1 << endl;
        cout << "Name: " << arr1[i] << endl;
        cout << "Roll no: " << arr2[i] << endl;
        cout << "Course: " << arr3[i] << endl;
        cout << "Class: " << arr4[i] << endl;
        cout << "Contact: " << arr5[i] << endl;
    }
}

void search()
{
    if(total == 0)
    {
        cout << "No data is entered" << endl;
        return;
    }

    string rollno;
    bool found = false;

    cout << "Enter the roll no of student: ";
    cin >> rollno;

    for(int i = 0; i < total; i++)
    {
        if(rollno == arr2[i])
        {
            cout << "\nStudent Found\n";
            cout << "Name: " << arr1[i] << endl;
            cout << "Roll no: " << arr2[i] << endl;
            cout << "Course: " << arr3[i] << endl;
            cout << "Class: " << arr4[i] << endl;
            cout << "Contact: " << arr5[i] << endl;
            found = true;
        }
    }

    if(!found)
        cout << "Student not found\n";
}

void update()
{
    if(total == 0)
    {
        cout << "No data is entered" << endl;
        return;
    }

    string rollno;
    cout << "Enter roll no of student to update: ";
    cin >> rollno;

    for(int i = 0; i < total; i++)
    {
        if(rollno == arr2[i])
        {
            cout << "\nEnter new data\n";

            cout << "Enter name: ";
            cin >> arr1[i];

            cout << "Enter Roll no: ";
            cin >> arr2[i];

            cout << "Enter course: ";
            cin >> arr3[i];

            cout << "Enter class: ";
            cin >> arr4[i];

            cout << "Enter contact: ";
            cin >> arr5[i];

            cout << "Record updated successfully\n";
            return;
        }
    }

    cout << "Student not found\n";
}

void deleterecord()
{
    if(total == 0)
    {
        cout << "No data is entered\n";
        return;
    }

    int a;
    cout << "Press 1 to delete all record\n";
    cout << "Press 2 to delete specific record\n";
    cin >> a;

    if(a == 1)
    {
        total = 0;
        cout << "All records deleted\n";
    }
    else if(a == 2)
    {
        string rollno;
        cout << "Enter roll no to delete: ";
        cin >> rollno;

        for(int i = 0; i < total; i++)
        {
            if(rollno == arr2[i])
            {
                for(int j = i; j < total - 1; j++)
                {
                    arr1[j] = arr1[j+1];
                    arr2[j] = arr2[j+1];
                    arr3[j] = arr3[j+1];
                    arr4[j] = arr4[j+1];
                    arr5[j] = arr5[j+1];
                }

                total--;
                cout << "Record deleted successfully\n";
                return;
            }
        }

        cout << "Student not found\n";
    }
    else
    {
        cout << "Invalid input\n";
    }
}

int main()
{
    int value;

    while(true)
    {
        cout << "\n1. Enter data\n";
        cout << "2. Show data\n";
        cout << "3. Search data\n";
        cout << "4. Update data\n";
        cout << "5. Delete data\n";
        cout << "6. Exit\n";

        cin >> value;

        switch(value)
        {
            case 1: enter(); break;
            case 2: show(); break;
            case 3: search(); break;
            case 4: update(); break;
            case 5: deleterecord(); break;
            case 6: exit(0);
            default: cout << "Invalid input\n";
        }
    }

    return 0;
}