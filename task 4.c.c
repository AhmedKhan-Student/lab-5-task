#include <stdio.h>

int main() {
    int username, password;

    int correctUser = 123;   
    int correctPass = 456;   

    
    printf("Enter username (number): ");
    scanf("%d", &username);

    
    if (username == correctUser) {
    
        printf("Enter password (number): ");
        scanf("%d", &password);

        if (password == correctPass) {
            printf("Login successful\n");
        } else {
            printf("Incorrect password\n");
        }
    } else {
    
        printf("Username not found\n");
    }

    return 0;
}

