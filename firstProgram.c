#include <stdio.h>

int main() {
    char name[11];
    char name2[10] = " Hafas";
    int j = 0;

    printf("Enter your name: ");
    scanf("%9s", name);
    

    for (int i = 0; i < 11; i++) {
        if (name[i] == '\0') {
            name[i] = name2[j];
            j++;
        }
    }

    printf("Your name is %s\n", name);
    

    
    return 0;

}