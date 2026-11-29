#include <stdio.h>
int main()
{
    enum Role {ADMIN, USER, GUEST};
    enum Role role;
    int choice;

    printf("Enter 0-ADMIN, 1-USER, 2-GUEST: ");
    scanf("%d", &choice);

    role = choice;

    if(role == ADMIN)
        printf("Welcome Admin");
    else if(role == USER)
        printf("Welcome User");
    else if(role == GUEST)
        printf("Welcome Guest");
    else
        printf("Invalid role");

    return 0;
}
