#include<stdio.h>
#include<string.h>
int main(){
    char quote[50];

    printf("Type your favorite Batman quote here : ");
    fgets(quote, sizeof(quote), stdin);
    quote[strcspn(quote, "\n")]='\0';
    printf("Wow sir \n\"%s\"\nthat is an awesome quote.\n", quote);

    printf("The input value you have give here has maximum a length of %zu\n", sizeof(quote)/sizeof(quote[0]));

    printf("And the number of characters in the input is : %zu \n", strlen(quote)); //zu is used as a format specifier because it is the only

return 0;
}
