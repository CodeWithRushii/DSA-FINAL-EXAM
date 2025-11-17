#include <iostream>
#include <vector>
#include "Linklist.cpp"
using namespace std;

int main()
{
    LinkedList l1;
    int choice;

    do
    {
        int pos;

        cout << "Press 1 for add data " << endl;
        cout << "Press 2 for update data " << endl;
        cout << "Press 3 for feath data " << endl;
        cout << "Press 4 for delet data " << endl;
        cout << endl;

        cout << "enter your choice :-";
        cin >> choice;
        
        switch (choice)
        {
        case 1:
            int value;
            cout << "Enter any value :-";
            cin >> value;
            cout << endl;

            l1.Add(value);
            break;

        case 2:
            int data;

            cout << "enter position :-";
            cin >> pos;

            cout << "enter data that you have to update :-";
            cin >> data;

            l1.update(pos, data);

            break;

        case 3:
            l1.fetch();
            break;

        case 4:
            cout << "enter position you have to delet :-";
            cin >> pos;
            l1.Delete(pos);
            break;

        default:
            cout << "invalid choice";
        }
    } while (choice != 0);
}