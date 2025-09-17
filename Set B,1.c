#include<stdio.h>
#include<stdlib.h>
#include<sys/types.h>
#include<sys/wait.h>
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
  wait(NULL);
      parent();
  }
  
  return 0;
  }
  void parent()
  {
  int arr[11] = {1,2,5,8,3,4,6,6,3,9,3};
  int n = 11;
  for(int i = 0;i<n;i++)
  {
        for(int j = 0;j<n-i-1;j++)
        {
         if(arr[j]<arr[j+1])
          {
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
          }
        }
    }
    
    for(int i =0;i<n;i++)
    {
    printf("%d  ",arr[i]);
    }
    printf("\nsorted using bubble sort\n");
    }
    
  void child()
  {
  int arr[11] = {1,2,5,8,3,4,6,6,3,9,3};
  int n = 11;
  
  for(int i = 0;i<n;i++)
  {
  int key = arr[i];
  int j = i-1;
      while(j>= 0 && arr[j] > key)
      {
          arr[j] = arr[j+1];
          j--;
      }
      arr[j+1] = key;
    }
     for(int i =0;i<n;i++)
    {
    printf("%d  ",arr[i]);
    }
  
  printf("\nSorted using insertion sort ! !\n");
  }
