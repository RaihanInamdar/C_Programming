#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
  static int iRev = 0;
  int iDigit = 0;

  if(iNo != 0)
  {
    iDigit = iNo % 10;
    iRev = (iRev * 10) + iDigit;

    iNo = iNo / 10;
    Reverse(iNo);
  }

  return iRev;
}

int main()
{
  int iValue = 0;
  int iRet = 0;

  printf("Enter number : ");
  scanf("%d", &iValue);

  iRet = Reverse(iValue);

  printf("Reverse number : %d", iRet);

  return EXIT_SUCCESS;
}