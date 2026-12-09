#include<stdio.h>
#include<stdlib.h>
int Difference(int Arr[] , int iLength)
{
  int iCnt = 0 , iDiff = 0 , iEven = 0 , iOdd = 0;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if(Arr[iCnt]  % 2 == 0)
    {
      iEven = iEven + Arr[iCnt];
    }
    else
    {
      iOdd = iOdd + Arr[iCnt];
    }
  }
  iDiff = iEven - iOdd;
  return iDiff;
}
int main()
{
  int *ptr;
  int iCnt = 0 , iSize = 0 , iRet = 0;

  printf("Enter size of the array : \n");
  scanf("%d",&iSize);

  ptr = (int *)malloc(iSize * sizeof(int));
  if(NULL == ptr)
  {
    printf("ERROR !! Unable to allocate memory !!");
    return EXIT_FAILURE;
  }

  printf("Enter elements of array : ");
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }

  iRet = Difference(ptr , iSize);
  
  printf("Difference Between summation of even and odd is : %d",iRet);


  free(ptr);
  return EXIT_SUCCESS;
}