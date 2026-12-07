/*
#include <iostream>
#include <cctype> // we will use isalpha, tolower
using namespace std;

void vowel_or_consonent(char userInput, int& vowel, int& consonant);

int main()
{
    char Cha;
    int i, vowel = 0, consonant = 0;

    cout << "Please enter 10 characters: " << endl;

    for (i = 0; i < 10; i++)
    {
        cin >> Cha;
        vowel_or_consonent(Cha, vowel, consonant);
    }

    cout << "The total number of vowel characters is :" << vowel << endl;
    cout << "The total number of consonent characters is :" << consonant << endl;

    return 0;
}

void vowel_or_consonent(char userInput, int& vowel, int& consonant)
{
    
    if (!isalpha(userInput))
        return;

    switch (tolower(userInput))
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u': vowel++;
        break;

    default: consonant++;
    }
}
*/