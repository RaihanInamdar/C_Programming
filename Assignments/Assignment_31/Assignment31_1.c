#include<stdio.h>
#include<stdlib.h>
int Maximun(int Arr[] , int iLength)
{
  int iCnt = 0 , iMax = 0;
  for(iCnt = 0 , iMax = Arr[0] ; iCnt < iLength ; iCnt++)
  {
    if(Arr[iCnt] > iMax)
    {
      iMax = Arr[iCnt];
    }
  }
  return iMax;
}
int main()
{
  int iCnt  = 0, iSize = 0 , iRet = 0;
  int *ptr = NULL;

  printf("Enter number of elements : \n");
  if((scanf("%d",&iSize ) != 1) || (iSize <= 0))
  {
    printf("Invalid Input!!");
    return EXIT_FAILURE;
  }

  ptr = (int *)malloc(iSize * sizeof(int));
  if(NULL == ptr)
  {
    printf("ERROR!! Unable to allocate memory!!");
    return EXIT_FAILURE;
  }

  printf("Enter %d elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    if(scanf("%d",&ptr[iCnt]) != 1)
    {
      printf("Invalid input!!");
      return EXIT_FAILURE;
    }
  }

  iRet = Maximun(ptr , iSize);
  printf("Largest number is : %d",iRet);

  free(ptr);

  return EXIT_SUCCESS;
}