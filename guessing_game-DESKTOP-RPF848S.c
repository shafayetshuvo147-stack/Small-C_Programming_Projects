#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
int main(){
    int random,guess;
    int no_of_guess=0;
    srand(time(NULL));
    printf("welcome to a game of guessing number\n");
    random=rand()*100+1; //generating number between 1 to 100
    do{
        printf("please enter your guess(1 to 100): ");
        scanf("%d",&guess);
        no_of_guess++;
        if(guess<random){
            printf("guess larger number\n");
        }
        else if(guess>random){
            printf("guess smaller number\n");
        }
        else{
            printf("you have successfully guessed the number in %d attempt.",no_of_guess);
        }
    }while(guess != random);
    printf("\n bye bye! thank you..");
    printf("developed by \003[1;31mSHAFAYET_HOSSAIN_SHUVO");
    return 0;
}