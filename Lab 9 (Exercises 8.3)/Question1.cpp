/*
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    int numbers[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "Please insert number " << (i + 1) << ": ";
        cin >> numbers[i];
    }

    int smallest = numbers[0];
    int largest = numbers[0];
    int total = 0;

    for (int i = 0; i < SIZE; i++) {
        if (numbers[i] < smallest) {
            smallest = numbers[i];
        }
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
        total += numbers[i];
    }

    double average = static_cast<double>(total) / SIZE;

    cout << "\nSmallest number: " << smallest << endl;
    cout << "Largest number: " << largest << endl;
    cout << "Total number: " << total << endl;
    cout << "Average number: " << average << endl;

    return 0;
}
*/