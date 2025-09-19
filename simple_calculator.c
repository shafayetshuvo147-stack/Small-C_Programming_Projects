#include<stdio.h>
#include<math.h>
void print_menu(void);
double division(double,double);
double modulus(int, int);
int main(){
int choice;
double first,second;
double result;
while(1){
   print_menu();
   scanf("%d",&choice);
   if(choice==7)
        break;
   if(choice<1 || choice>7){
        fprintf(stderr,"invalid error");
        continue;
   }
   printf("please enter the first number");
   scanf("%lf",&first);
   printf("please enter the second number");
   scanf("%lf",&second);

   switch(choice)
   {
        case 1:
            result=first+second;
            break;
        
        case 2:
            result=first-second; 
            break;
        
        case 3:
            result=first*second;    
            break;
        
        case 4:
            result=division(first,second);  
            break;
        
        case 5:
            result=modulus(first, second);
            break;
        
        case 6:
            result=pow(first,second);
            break;
   }
   if(!isnan(result)){
   printf("result of operation is %.2f\n",result);
}
}
}
void print_menu(void){
    printf("------------------------------------------------------------------\n");
    printf("                   welcome to simple calculator                   \n");
    printf("------------------------------------------------------------------\n");
    printf("choose an opperation\n");
    printf("\n1)addition");
    printf("\n2)substract");
    printf("\n3)multiplication");
    printf("\n4)division");
    printf("\n5)modulus");
    printf("\n6)power");
    printf("\n7)exit");
    printf("\nenter a choice: ");
}

double division(double a, double b){
    if(b==0){
        fprintf(stderr,"invalid argument for division.");
        return NAN;
    }else{
        return a/b;
    }
}

double modulus(int a, int b){
    if(b==0){
        fprintf(stderr,"invalid argument for modulus.");
        return NAN;
    }else{
        return a%b;
    }

}