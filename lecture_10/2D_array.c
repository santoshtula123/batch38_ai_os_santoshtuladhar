#include <stdio.h>

int main() {
    // Create a matrix with 2 rows and 3 columns
    int matrix[2][3] = {
        {101, 102, 103},
        {201, 202, 203}
    };

    int val = matrix[1][1]; // Accesses 203 (Row 1, Column 2)
    printf("The value at matrix[1][2] is: %d\n", val);

    matrix[0][2] = 999; // Modifies Row 0, Column 2 from 103 to 999
    printf("The new value at matrix[0][2] is: %d\n", matrix[0][2]);

    return 0;
}
