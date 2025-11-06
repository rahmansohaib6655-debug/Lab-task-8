#include <iostream>
using namespace std;

int main() {
    int choice;

    do {
        cout << "Menu" <<endl;
        cout << "1. Say Hello" <<endl;
        cout << "2. Add Numbers" <<endl;
        cout << "3. Exit"<<endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Hello" <<endl;
        }
        else if (choice == 2) {
            int a, b;
            cout << "Enter two numbers: ";
            cin >> a >> b;
            cout << "Sum = " << a + b << endl;
        }
        else if (choice == 3) {
            cout << "Exiting" <<endl;
        }
        else {
            cout << "Invalid choice" <<endl;
        }

    } while (choice != 3);

    return 0;
}
