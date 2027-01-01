#include<stdio.h>
#include<time.h>

void _12HourFormat();
void _24HourFormat();

int main(){
  int user_inp;

    while(1){
      printf("\t\t\t\t\t\tDigital Clock\t\t\t\t\t\t\n");
      printf("\t\t\t\t\t\t=============\t\t\t\t\t\t\n");
      printf("Which time do you want to see?  Enter(1/2/3)\n1. 12 Hour Format: \n2. 24 Hour Format: \n3. Exit\n");
      scanf("%d", &user_inp);

      if(user_inp !=1 && user_inp !=2 && user_inp != 3){
      printf("Invalid input. Please enter 1, 2, or 3.\n");
      }else if(user_inp == 1){
        _12HourFormat();
      }else if(user_inp == 2){
        _24HourFormat();
      }else if(user_inp == 3){
        printf("You Exited!!");
        break;
      }
    }
}

void _12HourFormat(){
  printf("\033[H\033[J");
  printf("\t\t\t\t\t\t\t12 Hour Time Clock\n");
  printf("\t\t\t\t\t\t\t==================\n");
  printf("\n\n\t\t\t\t\t\t\tFor exit Press ctrl + C");

  while(1){
    time_t raw_time = time(NULL);
    struct tm *time_info = localtime(&raw_time);

    char time_str[100];
    char date_str[100];
    strftime(time_str, 100, "%I : %M : %S %p", time_info);
    strftime(date_str, 100, "%A : %d : %B %Y", time_info);
    printf("\033[3;1H]");
    printf("\t\t\t\t\t\t\tTime: %s\n\t\t\t\t\t\t\tDate: %s\n",time_str, date_str);
    time_t wait_start = time(NULL);    
    while(difftime(time(NULL), wait_start) < 1.0);
  }
}
void _24HourFormat(){
  printf("\033[H\033[J");
  printf("\t\t\t\t\t\t\t24 Hour Time Clock\n");
  printf("\t\t\t\t\t\t\t==================\n");
  printf("\n\n\t\t\t\t\t\t\tFor exit Press ctrl + C");

  while(1){
   time_t raw_time = time(NULL);
   struct tm *time_info = localtime(&raw_time);
     
   char time_str[100];
   char date_str[100];
   strftime(time_str, 100, "%H : %M : %S ", time_info);
   strftime(date_str, 100, "%A : %d : %B %Y", time_info);
   printf("\033[3;1H]");
   printf("\t\t\t\t\t\t\tTime: %s\n\t\t\t\t\t\t\tDate: %s\n",time_str, date_str);
   time_t wait_start = time(NULL);
   while(difftime(time(NULL), wait_start) < 1.0);
  }
}
