#include <iostream>

using namespace std;

    int main() {

        int myArray[6];

        int sum = 0;
        for (int i = 0; i < 6; i++) {
            sum += i;
        }

        for (int i = 0; i < 6; i++) {
            cout << "Enter number " << i << ": ";
            cin >> myArray[i];
        }

        for (int i = 0; i < 6; i++) {
            cout << "The index is " << i << ": " << myArray[i] << endl;
        }

        cout << "The sum of the indices: " << sum << endl;

        return 0;

    }

