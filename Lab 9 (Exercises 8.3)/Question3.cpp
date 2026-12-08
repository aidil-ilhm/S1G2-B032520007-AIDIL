/*
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int WORKERS = 5;
    double payroll[WORKERS][3] = {
        { 7.0,  0.0, 0.0 },
        { 10.0, 0.0, 0.0 },
        { 6.0,  0.0, 0.0 },
        { 5.0,  0.0, 0.0 },
        { 15.0, 0.0, 0.0 }
    };

    for (int i = 0; i < WORKERS; i++) {
        cout << "Please insert working hour for worker " << (i + 1) << ": ";
        cin >> payroll[i][1];
        payroll[i][2] = payroll[i][0] * payroll[i][1];
    }

    cout << "\n"
        << left << setw(12) << "WORKER"
        << left << setw(14) << "RATE(RM)"
        << left << setw(12) << "HOUR"
        << left << setw(18) << "TOTAL PAYMENT(RM)" << endl;

    for (int i = 0; i < WORKERS; i++) {
        cout << left << setw(12) << (i + 1)
            << left << setw(14) << payroll[i][0]
            << left << setw(12) << payroll[i][1]
            << left << setw(18) << payroll[i][2] << endl;
    }

    return 0;
}

*/