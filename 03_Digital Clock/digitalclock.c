#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<unistd.h>

void fill_time(char* buffer, int format) {
   time_t rawtime;
   struct tm *currenttime;

   time(&rawtime);
   currenttime = localtime(&rawtime);
   if (format == 1) {
      strftime(buffer, 50, "%H:%M:%S", currenttime);

   }

   else{
   strftime(buffer, 50, "%I:%M:%S %p", currenttime);
   }

}

void fill_date(char * buffer) {
   time_t rawtime;
   struct tm *currenttime;

   time(&rawtime);
   currenttime = localtime(&rawtime);
   strftime(buffer, 100, "%A %B %d %Y", currenttime);

}

int inputformat(){
   int format;
   printf("\nChoose The Time Format : ");
   printf("\n1. 24 Hour Format ");
   printf("\n2. 12 Hour Format(Default) ");
   printf("\n Make A Choice: ");
   scanf("%d", &format);
   return format;

}

void clearscreen(){
   #ifdef _WIN32
     system("cls");
   #else 
     system("clear");
   #endif
}
int main() {
   char time[50] , date[100];
   int format = inputformat();
   while(1) {
   fill_time(time, format);
   fill_date(date);
   clearscreen();
   printf("Current Time : %s\n", time);
   printf("Date : %s\n", date);
   sleep(1);//sleep for 1 second

   }
   return 0;
}