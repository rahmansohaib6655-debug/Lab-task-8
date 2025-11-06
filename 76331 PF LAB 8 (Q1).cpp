#include <iostream>
using namespace std;

int main() {
    int num = 1;

    cout << "Numbers divisible by 3 between 1 and 50 are:" << endl;

    while (num <= 50) {
        if (num % 3 == 0) {
            cout << num << " ";
        }
        num++;
    }

    return 0;
}