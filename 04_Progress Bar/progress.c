#include<stdio.h>
#include<unistd.h>//for sleep
#include<stdlib.h>//for clearing terminal
#include<time.h>//for sseding random

const int Barlength = 30;
const int maxtast = 10;

typedef struct {
    int id;
    int progress;
    int step;

}task;

void printbar(task task){
   int barstoshow = (task.progress * Barlength)/100;
   printf("Task %d: [", task.id);
   for (int i = 0; i < Barlength; i++) {
    if(i < barstoshow) {
        printf("=");
    }
    else {
        printf(" ");
    }
   }
   printf("] %d%%\n", task.progress);
}

void clearscreen() {
    #ifdef _WIN32
       system("cls");
    #else
       system("clear");
    #endif
}

int main() {
    task task [maxtast];
    srand(time(NULL));

    for(int i = 0; i<maxtast; i++) {
        task[i].id = i+1;
        task[i].progress = 0;
        task[i].step = rand() % 5 + 1;
    }

    int taskincomplete = 1;

    while (taskincomplete)  {
        taskincomplete = 0;
        clearscreen();
        for (int i = 0; i<maxtast;i++) {
            task[i].progress += task[i].step;
            if(task[i].progress > 100) {
                task[i].progress = 100;
            }
            else if (task[i].progress < 100) {
                taskincomplete = 1;
            }
            printbar(task[i]);
            }
        sleep(1);
        }

    printf("All Task Completed ");

   
   return 0;
}