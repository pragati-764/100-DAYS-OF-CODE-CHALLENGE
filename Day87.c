//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/
#include <stdio.h>
int main()
{
    enum Role
    {
        ADMIN = 1,
        USER,
        GUEST
    };
    enum Role role;
    printf("1. ADMIN\n");
    printf("2. USER\n");
    printf("3. GUEST\n");
    printf("Enter role: ");
    scanf("%d", &role);
    switch (role)
    {
        case ADMIN:
            printf("Welcome Admin!");
            break;
        case USER:
            printf("Welcome User!");
            break;
        case GUEST:
            printf("Welcome Guest!");
            break;
        default:
            printf("Invalid role");
    }
    return 0;
}