#include <iostream>
using namespace std;

void analyzeSentence(char sentence[], int &vowels, int &spaces) {
    vowels = 0;
    spaces = 0;
    for (int i = 0; sentence[i] != '\0'; i++) {
        char currentCharacter = tolower(sentence[i]);
        if (currentCharacter == 'a' || currentCharacter == 'e' || currentCharacter == 'i' || currentCharacter == 'o' || currentCharacter == 'u') {
            vowels++;
        } else if (sentence[i] == ' ') {
            spaces++;
        }
    }
}

int main() {
    char inputSentence[200];
    int totalVowels = 0;
    int totalSpaces = 0;

    cout << "Enter a sentence: ";
    cin.getline(inputSentence, 200);

    analyzeSentence(inputSentence, totalVowels, totalSpaces);

    cout << "Vowels: " << totalVowels << endl;
    cout << "Spaces: " << totalSpaces << endl;

    return 0;
}
