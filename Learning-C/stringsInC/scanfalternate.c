#include<stdio.h>
#include<string.h>

int main(void){ //void is not mandatory here when running the file
    char org_name[20];

    printf("Enter Name of the organisation : ");
        fets(org_name, sizeof(org_name), stdin);

    //strip the traliing Enter key ('\n') that fgets captures
    org_name[strcspn(org_name, "\n")]='\0';

    printf("%s found in the database, let them in \n", org_name);
/*
 * How Those Two Lines Work
fgets(org_name, sizeof(org_name), stdin);

org_name: Where to store the text.

sizeof(org_name): Tells C the exact capacity (30), so fgets reads at most 29 characters and automatically puts '\0' in the 30th slot. Buffer overflow becomes impossible.

stdin: Standard input (the keyboard).

org_name[strcspn(org_name, "\n")] = '\0';

Unlike scanf, fgets saves the Enter key ('\n') right before '\0' (so "Bruce\n\0"). Without removing it, printf("Welcome, %s!", org_name) would jump to a new line before printing !.

strcspn(org_name, "\n") finds the exact index of '\n' and overwrites it with '\0', cleanly sealing the string.

One Subtle Gotcha: Mixing scanf and fgets
If you read a number with scanf("%d", &age) and immediately call fgets() afterward, fgets() will appear to get skipped! That happens because scanf("%d", ...) leaves the Enter key ('\n') sitting in the input buffer, and fgets() immediately reads that leftover '\n' as an empty line.

Quick fix: Put a space before %c or clear the leftover newline with while (getchar() != '\n'); right after scanf("%d", &age) before calling fgets().*/



    return 0;

}
