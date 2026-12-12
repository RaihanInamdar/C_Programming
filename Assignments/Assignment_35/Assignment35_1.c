#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
  static int iCount = 0;

  if(*str != '\0')
  {
    if(*str == ' ')
    {
      iCount++;
    }

    str++;
    WhiteSpace(str);
  }

  return iCount;
}

int main()
{
  char Arr[20] = {'\0'};
  int iRet = 0;

  printf("Enter string : ");
  scanf("%[^\n]d", Arr);

  iRet = WhiteSpace(Arr);

  printf("Number of white spaces : %d", iRet);

  return EXIT_SUCCESS;
}