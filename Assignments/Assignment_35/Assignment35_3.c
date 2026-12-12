#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
  static int iCount = 0;

  if(*str != '\0')
  {
    if((*str >= 'a') && (*str <= 'z'))
    {
      iCount++;
    }

    str++;
    Small(str);
  }

  return iCount;
}

int main()
{
  char Arr[20] = {'\0'};
  int iRet = 0;

  printf("Enter string : ");
  scanf("%19[^\n]", Arr);

  iRet = Small(Arr);

  printf("Number of small characters : %d", iRet);

  return EXIT_SUCCESS;
}