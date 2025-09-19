#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>

#define BAR_LENGTH 50
#define MAX_TASK 5
typedef struct{
    int id;
    int progress;
    int step;
}Task;

void print_bar(Task task);
void clear_screen();

int main(){
    Task task[MAX_TASK];
    srand(time(NULL));
    for(int i=0;i<MAX_TASK;i++){
        task[i].id=i+1;
        task[i].progress=0;
        task[i].step=rand()%5+1;
    }
    int task_incomplete=1;
    while(task_incomplete){
        task_incomplete=0;
        clear_screen();
        for(int i=0;i<MAX_TASK;i++){
            task[i].progress+=task[i].step;
            if(task[i].progress>100){
                task[i].progress=100;
            }
            else if(task[i].progress<100){
                task_incomplete=1;
            }
            print_bar(task[i]);
        }
        Sleep(1000);
    }
    printf("All Tasks Completed");
    return 0;
}
void print_bar(Task task){
    int bars_to_show=(task.progress*BAR_LENGTH)/100;
    printf("\nTask %d: [",task.id);
    for(int i=0;i<BAR_LENGTH;i++){
        if(i<bars_to_show){
            printf("=");
        }else{
            printf(" ");
        }    
    }
    printf("] %d%%\n",task.progress);
}

void clear_screen(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}