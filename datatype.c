#include <stdio.h>
#include <stdbool.h>

int main() {
    printf("=== Data Types Demonstration ===\n\n");
    
    // Part 2: Basic data types
    int myInt = 42;
    float myFloat = 3.14f;
    double myDouble = 2.71828;
    char myChar = 'A';
    
    printf("2. Basic Data Types:\n");
    printf("   int: %d\n", myInt);
    printf("   float: %f\n", myFloat);
    printf("   double: %lf\n", myDouble);
    printf("   char: %c\n\n", myChar);
    
    // Part 3: Characters and ASCII
    char a = 'a', b = 'b', c = 'c';
    char x = 'x', y = 'y', z = 'z';
    char A = 'A', B = 'B', C = 'C';
    char X = 'X', Y = 'Y', Z = 'Z';
    
    printf("3. Character Variables:\n");
    printf("   Lowercase: %c %c %c %c %c %c\n", a, b, c, x, y, z);
    printf("   Uppercase: %c %c %c %c %c %c\n", A, B, C, X, Y, Z);
    
    // ASCII values
    char a_ascii = 97, b_ascii = 98, c_ascii = 99;
    char A_ascii = 65, B_ascii = 66, C_ascii = 67;
    
    printf("   ASCII values as chars: %c %c %c %c %c %c\n\n", 
           a_ascii, b_ascii, c_ascii, A_ascii, B_ascii, C_ascii);
    
    // Part 4: Scientific notation
    float sciFloat = 1.23e4f;
    double sciDouble = 6.78e-9;
    
    printf("4. Scientific Notation:\n");
    printf("   float: %e\n", sciFloat);
    printf("   double: %e\n\n", sciDouble);
    
    // Part 5: Float precision
    float precisionFloat = 3.14159265f;
    
    printf("5. Float Precision Examples:\n");
    printf("   Default: %f\n", precisionFloat);
    printf("   1 decimal: %.1f\n", precisionFloat);
    printf("   2 decimals: %.2f\n", precisionFloat);
    printf("   4 decimals: %.4f\n", precisionFloat);
    printf("   6 decimals: %.6f\n\n", precisionFloat);
    
    // Part 6: Size of data types
    printf("6. Sizes of Data Types:\n");
    printf("   Size of int: %zu bytes\n", sizeof(int));
    printf("   Size of float: %zu bytes\n", sizeof(float));
    printf("   Size of double: %zu bytes\n", sizeof(double));
    printf("   Size of char: %zu bytes\n\n", sizeof(char));
    
    // Part 7: Division and casting
    int num1 = 7, num2 = 3;
    float division = (float)num1 / num2;
    float percentage = division * 100.0f;
    
    printf("7. Division and Casting:\n");
    printf("   %d / %d = %.3f\n", num1, num2, division);
    printf("   Percentage: %.2f%%\n\n", percentage);
    
    // Part 8: Extended types
    int normalInt = 1000;
    double normalDouble = 3.14;
    short int small = -100;
    unsigned int count = 25;
    long int big = 1234567890;
    long long int veryBig = 9223372036854775807;
    unsigned long long int huge = 18446744073709551615U;
    long double precise = 3.141592653589793238L;
    
    printf("8. Extended Data Types:\n");
    printf("   normalInt: %d\n", normalInt);
    printf("   normalDouble: %lf\n", normalDouble);
    printf("   small (short): %hd\n", small);
    printf("   count (unsigned): %u\n", count);
    printf("   big (long): %ld\n", big);
    printf("   veryBig (long long): %lld\n", veryBig);
    printf("   huge (unsigned long long): %llu\n", huge);
    printf("   precise (long double): %.15Lf\n", precise);
    
    return 0;
}
