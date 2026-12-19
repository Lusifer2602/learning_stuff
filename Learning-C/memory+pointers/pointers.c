#include<stdio.h>

int main() {
    int agentcode=47,
        bodycount=347; //confirmed kills
    
    //pointer is a variable that stores address value of another variable as its value
    //so to store memory address of agent code's
    int* agent=&agentcode; //here agent stores the value of agentcode's memory address when the code is run
                        

    printf("%d is the agent code\n", agentcode);
    printf("%p is the memory address for his code\n", agent);
    printf("%p is the direct address printed for agent 47\n", &agentcode);
    
return 0;
}
