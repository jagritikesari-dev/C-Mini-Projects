#include <stdio.h>

int main() {
    char noun[50] = "";
    char verb[50] = "";
    char adj1[50] = "";
    char adj2[50] = "";
    char adj3[50] = "";

    printf("Enter an adjective1 (description): ");
    scanf("%s", &adj1);
    printf("Enter a noun (person/animal): ");
    scanf("%s", &noun);
    printf("Enter an adjective2 (description): ");
    scanf("%s", &adj2);
    printf("Enter a verb (action-ing): ");
    scanf("%s", &verb);
    printf("Enter an adjective3 (description): ");
    scanf("%s", &adj3);
    printf("My %s rocket finally landed on Mars.\n", adj1);
    printf("Instead of aliens, I was greeted by a %s %s!\n", adj2, noun);
    printf("It told me to %s immediately or face its %s laser!\n", verb, adj3);
    return 0;
}