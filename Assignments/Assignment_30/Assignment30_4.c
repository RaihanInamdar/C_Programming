#include<stdio.h>
#include<stdlib.h>
void Range(int Arr[] , int iLength , int iStart , int iEnd)
{
  int iCnt = 0;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if(iStart <= Arr[iCnt] && iEnd >= Arr[iCnt])
    {
      printf("%d\t",Arr[iCnt]);
    }
  }
}
int main()
{
  int iCnt = 0 , iSize = 0 , iFirst = 0, iLast = 0;
  int *ptr = NULL;

  printf("Enter number of elements : \n");
  if((scanf("%d",&iSize) != 1) || (iSize <= 0))
  {
    printf("Invalid Input!!");
    return EXIT_FAILURE;
  }

  ptr=(int *)malloc(iSize * sizeof(int));
  if(NULL == ptr)
  {
    printf("Error !! Unable to allocate memory !!");
    return EXIT_FAILURE;
  }

  printf("Enter %d elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    if(scanf("%d",&ptr[iCnt]) != 1)
    {
      printf("Invalid Input !!");
      return EXIT_FAILURE;
    }
  }

  printf("Enter start number of the range : \n");
  if(scanf("%d",&iFirst) != 1)
  {
    printf("Invalid Input !!");
    return EXIT_FAILURE;
  }

  printf("Enter Last number of the range : \n");
  if(scanf("%d",&iLast) != 1)
  {
    printf("Invalid Input !!");
    return EXIT_FAILURE;
  }
  if(iFirst > iLast)
  {
    printf("Invalid Range !!");
    return EXIT_FAILURE;
  }

  Range(ptr , iSize , iFirst , iLast);

  free(ptr);

  return EXIT_SUCCESS;
}