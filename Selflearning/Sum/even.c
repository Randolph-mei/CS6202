//求1到100的偶数和
#include <stdio.h>
int main(){
    int sum =0;
    int count =0;
    for (int i = 1;i <= 100;i++){
        count++;
        if (count % 2 != 0){
            continue;
        }
        else{
            sum += i;
        }
        
    }
    printf("%d\n",sum);
    return 0;
}