#include <stdio.h>

int main() {
    // A list of 3 words. Each word can have up to 9 letters + '\0'
    char list[3][10] = {
        "Cat",
        "Computer",
        "Dog"
    };

    // To print an entire word, you pass only the row index
    printf("Word at row index 0: %s\n", list[0]);
    printf("Word at row index 1: %s\n", list[1]);

    // To find a single letter, you must use both row and column indices
    printf("Letter at row 1, col 3: %c\n", list[1][3]);

    return 0;
}
