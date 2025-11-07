#include<stdio.h>
#include"person.h"

int addPerson(struct Person arr[],int sequence){
    printf("Name:");
    scanf("%s",&arr[sequence].name);
    printf("Age:");
    scanf("%d",&arr[sequence].age);
    printf("City:");
    scanf("%s",&arr[sequence].city);

    return sequence+1;
}
void printPerson(struct Person arr[], int index, int sequence){
    if(index < 0 || index > sequence){
        printf("The number you print is wrong");
        return;
    }
    printf("Name: %s\n",arr[index].name);
    printf("Age: %d\n",arr[index].age);
    printf("City:%s\n",arr[index].city);
}