#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
#ifdef _WIN32
    #include <windows.h>
    #define SLEEP(ms) Sleep(ms)
#else
    #include <unistd.h>
    #define SLEEP(ms) sleep((ms)/1000)
#endif


void fill_time(char*, int);
void fill_date(char*);
int input_format();
void clear_screen();

int main(void){
    char time[50], date[100];
    int format = input_format();
    SLEEP(1000); //sleep for 1 second
    while(1){
    fill_time(time,format);
    fill_date(date);
    clear_screen();
    printf("\ncurrent time: %s", time);
    printf("\ndate: %s",date);
    Sleep(1000); //sleep for 1 second
    }
    return 0;
}

int input_format(){
    int format;
    printf("\nchoose the time format: ");
    printf("\n1. 24 hour format");
    printf("\n2. 12 hour format (default)");
    printf("\nchoose (1 or 2): ");
    scanf("%d",&format);
    return format;
}

void fill_date(char* buffer){
    time_t raw_time;
    struct tm *current_time;
    time(&raw_time);
    current_time=localtime(&raw_time);
    strftime(buffer,100,"%A %B %d %Y",current_time);
}

void fill_time(char* buffer, int format){
    time_t raw_time;
    struct tm *current_time;
    time(&raw_time);
    current_time = localtime(&raw_time);
    if(format == 1){
        strftime(buffer,50,"%H:%M:%S",current_time);
    }else{
        strftime(buffer,50,"%I %M %S %p",current_time);
    }
}

void clear_screen(){
    #ifdef _WIN32
        system("cls");
    #else   
        system("clear");  
    #endif      
}