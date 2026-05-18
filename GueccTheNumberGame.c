#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
int Guess;
srand(time(0));
int numbear=rand()%100+1;
printf("Enter the 1 to 100 any numbear\n");
do{
    printf("Enter the guss numbear:");
    scanf("%d",&Guess);
    if(Guess>numbear){
        printf("Too high\n");
    }else if(Guess<numbear){
        printf("Too low\n");
    }else{
        printf("Guess is correct");
    }
}while(Guess!=numbear);
    return 0;
}
