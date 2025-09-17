#include<stdio.h>
#include<stdlib.h>
#include<sys/wait.h>
#include<sys/types.h>
#include<unistd.h>

void child();
void parent();

int main()
{
    pid_t pid;
    pid = fork();
    
    if(pid == 0)
    {
    child();
    }
    else
    {
    nice(-10);
    parent();
    }
    
  return 0;
}

void child()
{
printf("This is child process !\n");
}
void parent()
{
printf("This is parent process !");
}
