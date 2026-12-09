#include<stdio.h>
#include<stdlib.h>
int Frequency(int Arr[] , int iLength)
{
  int iCnt , iEven = 0 , iOdd = 0 , iDiff = 0;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if((Arr[iCnt] % 2 )== 0)
    {
      iEven++;
    }
    else
    {
      iOdd++;
    }
  }
  iDiff = iEven - iOdd;
  return iDiff;
}
int main()
{
  int iCnt = 0 , iSize = 0 , iRet = 0;
  int *ptr = NULL;

  printf("Enter numbers of elements : \n");
  scanf("%d",&iSize);

  ptr = (int *)malloc(iSize * sizeof(int));

  if(NULL == ptr)
  {
    printf("Error !! Unable to allocate memory !!");
    return EXIT_FAILURE;
  }

  printf("Enter %d numbers : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }

  iRet = Frequency(ptr , iSize);
  printf("Difference between frequency of even and odd number is : %d",iRet);

  free(ptr);

  return EXIT_SUCCESS;
}