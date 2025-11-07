#include <stdio.h>
#include "person.h"

int main(){
    struct Person arr[100];
    int count = 0;
    int modle;
    do{
        printf("Please type a modle to enter:\n");
        printf("1.Add Person\n");
        printf("2.Search Somebody\n");
        printf("3.Out\n");
        scanf("%d",&modle);

        if (modle == 1){
            count = addPerson(arr,count);
        }
        else if(modle == 2) {
            int index;
            printf("Please type a number form 0 to %d",count-1);
            scanf("%d",&index);
            printPerson(arr,index,count);
        }
        else if (modle == 3){
            printf("Out");
        }
        else{
            printf("We don't offer this modle!\n");
        }

    }
    while(modle != 3);
    return 0;
}