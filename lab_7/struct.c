#include <stdio.h>

// Define the blueprint for a custom struct
struct Student {
    int id;         // Takes 4 bytes
    char grade;     // Takes 1 byte
    char name[50];  // Added for name
};

int main() {
    // 1. Create and initialize instances
    struct Student s1 = {101, 'A', "Ram"};
    struct Student s2 = {102, 'B', "Sita"};
    struct Student s3 = {103, 'A', "Hari"};

    // 2. READ & WRITE OPERATIONS
    printf("--- Student s1 Details ---\n");
    printf("ID:    %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);

    // 3. Memory Architecture Proof
    printf("Size of int id:    %lu byte...\n", sizeof(s1.id));
    printf("Size of char grade: %lu byt...\n", sizeof(s1.grade));

    // Sum of variables = 4 + 1 + 3 = 8...
    printf("Total Struct Size: %lu byte...\n", sizeof(s1));

    return 0;
}

