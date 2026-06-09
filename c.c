#include <sys/wait.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
int main(){
    pid_t pid;
    int status;
    pid=fork();
    switch(pid){
        case 0:
            sleep(5);
            break;
        default:
            pid_t fin=wait(&status);
            printf("Potomek %d skonczyl\n",fin);
            exit(0);
    }
    return 0;
}
