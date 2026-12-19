#include<stdio.h>
#include<string.h>

int main() {
    printf("Going furhter into fgets, we have\n1. strlen\n2. strcpy\n3. strcat\n4. strcmp\n");

    char topic[10];
    printf("First hum karenge???: ");
    fgets(topic, sizeof(topic), stdin);
    topic[strcspn(topic, "\n")]='\0';


return 0;
}
