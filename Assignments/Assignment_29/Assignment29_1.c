#include<stdio.h>
#include<stdlib.h>
int CountEven(int Arr[] , int iLength)
{
  int iCnt = 0 , iCount = 0;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if((Arr[iCnt] % 2) == 0)
    {
      iCount++;
    }
  }
  return iCount;
}
int main()
{
  int iCnt = 0 , iSize = 0 , iRet = 0;
  int *ptr = NULL;

  printf("Enter number of elements : \n");
  scanf("%d",&iSize);

  ptr = (int *)malloc(iSize * sizeof(int));
  if(NULL == ptr)
  {
    printf("Error!! Unable to allocate memory !!");
    return EXIT_FAILURE;
  }

  printf("Enter %d numbers : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }

  iRet = CountEven(ptr , iSize);
  printf("Frequency of even numbers is : %d",iRet);

  free(ptr);

  return EXIT_SUCCESS;
}