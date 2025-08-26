#include <iostream>

using namespace std;

int find(char phrase[], char letter) {
        for (int i = 0; i < strlen(phrase); i++) {
            if (phrase[i] == letter) {
                return i;
            } 
        }
        return -1;
}; 

int find(char phrase[], char word[]) {
    int x = 0;
    int firstLetter = 0;
    for (int i = 0; i < strlen(word); i++) {
        for (int y = 0; y < strlen(phrase); y++) {
            if (phrase[y] == word[i]) {
                if (x == 0) {
                    firstLetter = y;
                }
                if (x < strlen(word)) {
                    x++;
                }
            }
        }
    }
    if (x == strlen(word)) {
        return firstLetter;

    }
    return -1;
}; 





