#include<stdio.h>
#include<stdlib.h>
int Product(int Arr[] , int iLength)
{
  int iCnt = 0 , iProduct = 0 , iFlag = 0;
  for(iCnt = 0 , iProduct = 1 ; iCnt < iLength ; iCnt++)
  {
    if((Arr[iCnt] % 2) != 0)
    {
      iProduct = (Arr[iCnt] * iProduct);
      iFlag = 1;
    }
  }
  if(iFlag == 0)
  {
    iProduct = 0;
  }
  return iProduct;
}
int main()
{
  int iCnt = 0 , iSize = 0 , iRet = 0;
  int *ptr = NULL;

  printf("Enter number of elements : \n");
  if((scanf("%d",&iSize) != 1) || (iSize <= 0))
  {
    printf("Invalid Input!!");
    return EXIT_FAILURE;
  }

  ptr = (int *)malloc(iSize * sizeof(int));
  if(NULL ==ptr)
  {
    printf("error !! Unable to allocate memory !!");
    return EXIT_FAILURE;
  }

  printf("Enter %d elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    if(scanf("%d", &ptr[iCnt]) != 1)
    {
      printf("Invalid Input!!!");
      return EXIT_FAILURE;
    }
  }

  iRet = Product(ptr , iSize);
  printf("The product of odd numbers is : %d",iRet);

  free(ptr);

  return EXIT_SUCCESS;
}