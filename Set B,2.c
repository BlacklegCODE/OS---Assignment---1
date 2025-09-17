
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/types.h>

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
sleep(5);
parent();
}

return 0;
}

void child()
{
printf("%d id for child process ",getpid());
}
void parent()
{
printf("%d id for parent process ", getppid());
}
