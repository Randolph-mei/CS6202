#include <stdio.h>
int main(){
    int day;
    printf("choose one day from 1 to 7 to choose your activity:");
    scanf("%d",&day);
    switch(day){
        case 1:
            printf("Hanging out");
            break;
        case 2:
            printf("Finishing");
            break;
        case 3:
            printf("Study");
            break;
        case 4:
            printf("Play Game");
            break;
        case 5:
            printf("Running");
            break;
        case 6:
            printf("Library");
            break;
        case 7:
            printf("C");
            break;
        default:
            printf("Something Wrong");
            break;

    }
}