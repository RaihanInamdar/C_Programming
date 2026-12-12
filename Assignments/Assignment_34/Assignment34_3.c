#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
  static int iCount = 0;
  if(*str != '\0')
  {
    str++;
    iCount = 1 + iCount;
  }
  return iCount;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^\n]d", Arr);

    iRet = Strlen(Arr);

    printf("Number of characters : %d", iRet);

    return EXIT_SUCCESS;
}