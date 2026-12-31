#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    int a; int i=0;
    srand(time(0));
    int randomnumber= rand()%100 +1;
    printf("Start, guess a number ");
    do{
        scanf("%d" ,&a);
            if(a>randomnumber){
                printf("Wrong, enter a lower number");
            }
            else if(a<randomnumber){
                printf("Wrong, eanter a higher number");
            }
            i++;
    }while(a!=randomnumber);
    printf("Congratulations, you won!!\n Number of tries taken %d" ,i);
}