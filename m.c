#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
int main(){
pid_t pid;
pid = fork();
switch(pid){
    case -1:
        perror("fork");
        exit(1);
    case 0:
        printf("Parent:%d process:%d\n",getppid(),getpid());
        sleep(5);
        printf("Parent:%d process:%d\n",getppid(),getpid());
        break;
    default:
        sleep(1);
        printf("Rodzic skonczyl %d\n",getpid());
        exit(0);
        break;
}
return 0;
}
