#include<stdio.h>
#include<stdlib.h>
void Display(int iNo)
{
  static int iCnt = 1;
  static char cValue = 'a';

  if(iCnt <= iNo)
  {
    printf("%c\t",cValue);
    cValue++;
    iCnt++;
    Display(iNo);
  }
}
int main()
{
  int iValue = 0;
  printf("Enter number : \n");
  scanf("%d",&iValue);

  Display(iValue);

  return EXIT_SUCCESS;
}