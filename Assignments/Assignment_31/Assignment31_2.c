#include<stdio.h>
#include<stdlib.h>
int Minimum(int Arr[] , int iLenghth)
{
  int iCnt = 0 , iMin = 0;
  for(iCnt = 0 , iMin = Arr[0] ; iCnt < iLenghth ; iCnt++)
  {
    if(Arr[iCnt] < iMin)
    {
      iMin = Arr[iCnt];
    }
  }
  return iMin;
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

  iRet = Minimum(ptr , iSize);
  printf("Smallest number is : %d",iRet);

  free(ptr);

  return EXIT_SUCCESS;
}