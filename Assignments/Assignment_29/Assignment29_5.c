#include<stdio.h>
#include<stdlib.h>
int Frequency(int Arr[] , int iLength , int iNo )
{
  int iCnt = 0 , iCount = 0;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if(Arr[iCnt] == iNo)
    {
      iCount++;
    }
  }
  return iCount;
}
int main()
{
  int iCnt = 0 , iSize = 0 , iRet = 0 , iValue = 0;
  int *ptr = NULL ;

  printf("Enter number of elements : \n");
  if((scanf("%d",&iSize) != 1) || iSize <= 0)
  {
    printf("Invalid input!!");
    return EXIT_FAILURE;
  }

  ptr = (int *)malloc(iSize * sizeof(int));

  if(NULL == ptr)
  {
    printf("error !! unable to allocate memory");
    return EXIT_FAILURE;
  }

  printf("Enter %d numbers : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    if(scanf("%d",&ptr[iCnt]) != 1)
    {
      printf("Invalid input!!");
      return EXIT_FAILURE;
    }
  }

  printf("Enter number whose frequency you want : \n");
  if(scanf("%d",&iValue) != 1)
  {
    printf("Invalid Input!!");
    return EXIT_FAILURE;
  }

  iRet = Frequency(ptr , iSize , iValue);
  printf("Frequency of %d is : %d", iValue , iRet);

  free(ptr);

  return EXIT_SUCCESS;
}