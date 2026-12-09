#include<stdio.h>
#include<stdlib.h>
void Digits(int Arr[] , int iLength)
{
  int iCnt = 0 ,  iNo = 0 , iDigit = 0;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    iDigit = 0;
    iNo = Arr[iCnt];
    while(iNo != 0)
    {
      iDigit = iDigit + (iNo % 10);
      iNo = iNo / 10;
    }
    printf("%d\t",iDigit);
  }
  
}
int main()
{
    int iCnt = 0 , iSize =0 , iRet = 0;
  int *ptr = NULL;

  printf("Enter number of elements : \n");
  if((scanf("%d",&iSize) != 1) || (iSize <= 0))
  {
    printf("Invalid Input!!");
    return EXIT_FAILURE;
  }

  ptr = (int *)malloc(iSize * sizeof(int));

  printf("Enter %d number of elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    if(scanf("%d",&ptr[iCnt]) != 1)
    {
      printf("Invalid input!!");
      return EXIT_FAILURE;
    }
  }

  Digits(ptr , iSize);

  free(ptr);

  return EXIT_SUCCESS;
}