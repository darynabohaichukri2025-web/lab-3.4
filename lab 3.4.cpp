#include <iostream>
#include "Factory.h"

using namespace std;

int menu()
{
    int c;
    cout << "\n1. Create SymString"
        << "\n2. Create BinString"
        << "\n3. Show object"
        << "\n4. Show decimal (ShowDec)"
        << "\n5. Add objects"
        << "\n6. Copy object"
        << "\n7. Assign object"
        << "\n8. Delete object"
        << "\n9. Array demonstration"
        << "\n0. Exit\n";
    cin >> c;
    return c;
}

int main()
{
    SymString* obj1 = nullptr;
    SymString* obj2 = nullptr;

    int choice;

    do
    {
        choice = menu();

        switch (choice)
        {
        case 1: 
        {
            string id, val;
            cout << "Enter id and value:\n";
            cin >> id >> val;

            Factory::destroy(obj1);
            obj1 = Factory::createSym(id, val);
            break;
        }

        case 2: 
        {
            string id, val;
            cout << "Enter id and binary value:\n";
            cin >> id >> val;

            Factory::destroy(obj1);
            obj1 = Factory::createBin(id, val);
            break;
        }

        case 3:
        {
            if (obj1)
                cout << *obj1 << endl;
            else
                cout << "Object not created\n";
            break;
        }

        case 4: 
        {
            if (obj1)
                obj1->ShowDec();
            else
                cout << "Object not created\n";
            break;
        }

        case 5: 
        {
            if (!obj1)
            {
                cout << "Create first object first\n";
                break;
            }

            string id, val;
            cout << "Enter second object (id value):\n";
            cin >> id >> val;

            BinString* b1 = dynamic_cast<BinString*>(obj1);

            if (b1)
            {
                obj2 = Factory::createBin(id, val);
                BinString* b2 = dynamic_cast<BinString*>(obj2);

                BinString res = (*b1 + *b2);
                cout << "Result: " << res << endl;
            }
            else
            {
                obj2 = Factory::createSym(id, val);

                SymString res = (*obj1 + *obj2);
                cout << "Result: " << res << endl;
            }

            Factory::destroy(obj2);
            obj2 = nullptr;

            break;
        }

        case 6: 
        {
            if (!obj1)
            {
                cout << "No object\n";
                break;
            }

            SymString copy = *obj1;
            cout << "Copy: " << copy << endl;
            break;
        }

        case 7: 
        {
            if (!obj1)
            {
                cout << "No object\n";
                break;
            }

            string id, val;
            cout << "Enter new object (id value):\n";
            cin >> id >> val;

            BinString* b1 = dynamic_cast<BinString*>(obj1);

            if (b1)
            {
                BinString temp(id, val);
                *b1 = temp;
            }
            else
            {
                SymString temp(id, val);
                *obj1 = temp;
            }

            cout << "After assignment: " << *obj1 << endl;
            break;
        }

        case 8: 
        {
            Factory::destroy(obj1);
            obj1 = nullptr;
            cout << "Deleted\n";
            break;
        }

        case 9: 
        {
            cout << "\n--- Array demonstration ---\n";

            SymString* arr[2];

            arr[0] = Factory::createSym("A", "hello");
            arr[1] = Factory::createBin("B", "1011");

            for (int i = 0; i < 2; i++)
            {
                cout << *arr[i] << endl;
                arr[i]->ShowDec(); 
            }

            Factory::destroy(arr[0]);
            Factory::destroy(arr[1]);

            break;
        }

        case 0:
            cout << "Exit...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);

    Factory::destroy(obj1);

    return 0;
}
