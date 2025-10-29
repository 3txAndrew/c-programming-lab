#include <stdio.h>
#include <stdbool.h>

int main() {
    printf("=== Operators Demonstration ===\n\n");
    
    // Part 2: Difference between x++ and ++x
    printf("2. Postfix vs Prefix Increment:\n");
    int x = 0;
    printf("   x++: x = %d, x++ = %d\n", x, x++);
    
    x = 0;
    printf("   ++x: x = %d, ++x = %d\n", x, ++x);
    
    x = 5;
    printf("   x--: x = %d, x-- = %d\n", x, x--);
    
    x = 5;
    printf("   --x: x = %d, --x = %d\n\n", x, --x);
    
    // Part 3: Compound assignment operators
    printf("3. Compound Assignment Operators:\n");
    int a = 9, b = 5;
    
    a += b;  printf("   += : %d\n", a); a = 9;
    a -= b;  printf("   -= : %d\n", a); a = 9;
    a *= b;  printf("   *= : %d\n", a); a = 9;
    a /= b;  printf("   /= : %d\n", a); a = 9;
    a %= b;  printf("   %%= : %d\n", a); a = 9;
    a &= b;  printf("   &= : %d\n", a); a = 9;
    a |= b;  printf("   |= : %d\n", a); a = 9;
    a ^= b;  printf("   ^= : %d\n", a); a = 9;
    a >>= 1; printf("   >>= : %d\n", a); a = 9;
    a <<= 1; printf("   <<= : %d\n\n", a);
    
    // Part 4: Boolean operations
    printf("4. Boolean Operations:\n");
    bool isLoggedIn = true;
    bool isAdmin = false;
    
    printf("   Regular user: %s\n", (isLoggedIn && !isAdmin) ? "true" : "false");
    printf("   Has access: %s\n", (isLoggedIn || isAdmin) ? "true" : "false");
    printf("   Not logged in: %s\n\n", (!isLoggedIn) ? "true" : "false");
    
    // Using integer equivalents
    int isLoggedInInt = 1;  // true
    int isAdminInt = 0;     // false
    
    printf("   Using integer values:\n");
    printf("   Regular user: %s\n", (isLoggedInInt && !isAdminInt) ? "true" : "false");
    printf("   Has access: %s\n", (isLoggedInInt || isAdminInt) ? "true" : "false");
    printf("   Not logged in: %s\n\n", (!isLoggedInInt) ? "true" : "false");
    
    // Part 5: Logical operator precedence
    printf("5. Logical Operator Precedence:\n");
    a = 1, b = 0;
    int c = 1;
    
    printf("   a && b || c = %d\n", a && b || c);
    printf("   (a && b) || c = %d\n", (a && b) || c);
    printf("   a || b && c = %d\n", a || b && c);
    printf("   (a || b) && c = %d\n", (a || b) && c);
    printf("   !a && b = %d\n", !a && b);
    
    return 0;
}
