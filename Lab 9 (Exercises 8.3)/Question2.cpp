/*
#include <iostream>
#include <cctype>
using namespace std;

int main() {
    const int NUM_QUESTIONS = 10;
    char answerSchema[NUM_QUESTIONS] = { 'A', 'A', 'C', 'B', 'A', 'B', 'D', 'B', 'C', 'D' };
    char studentAnswers[NUM_QUESTIONS];
    int correctCount = 0;

    for (int i = 0; i < NUM_QUESTIONS; i++) {
        cout << "Enter answer for Question " << (i + 1) << ": ";
        cin >> studentAnswers[i];
        studentAnswers[i] = toupper(static_cast<unsigned char>(studentAnswers[i]));
    }

    cout << "\nAnswer Schema for the Quiz :\n";
    for (int i = 0; i < NUM_QUESTIONS; i++) {
        cout << "Question " << (i + 1) << " :" << answerSchema[i] << endl;
    }

    cout << "\nStudent's Answer for the Quiz :\n";
    for (int i = 0; i < NUM_QUESTIONS; i++) {
        cout << "Question " << (i + 1) << " :" << studentAnswers[i] << endl;
    }

    for (int i = 0; i < NUM_QUESTIONS; i++) {
        if (studentAnswers[i] == answerSchema[i]) {
            correctCount++;
        }
    }

    cout << "\nThis student gets " << correctCount << " correct answers\n";

    return 0;
}

*/