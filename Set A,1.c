#include<stdio.h>
#include<stdlib.h>
#include<sys/wait.h>
#include<sys/types.h>
#include<unistd.h>

void childP();
void parentP();

int main()
{
      pid_t pid;
      pid = fork();
      
      if(pid == 0)
      {
          childP();
      }
        else
        {
            parentP();
        }
        
}

void childP()
{
  printf("I am child process !");
}

void parentP()
{
  printf("I am parent process !");
}
