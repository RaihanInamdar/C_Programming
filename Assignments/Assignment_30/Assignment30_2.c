#include<stdio.h>
#include<stdlib.h>
int FirstOcc(int Arr[] , int iLength , int iNo)
{
  int iCnt = 0 , iIndex = -1;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if(Arr[iCnt] == iNo)
    {
      iIndex = iCnt;
      break;
    }
  }
  return iIndex;
}
int main()
{
  int iCnt = 0 , iSize = 0 , iRet = 0 , iValue = 0;
  int *ptr = NULL;

  printf("Enter number of elements : \n");
  if((scanf("%d",&iSize) != 1) || (iSize <= 0))
  {
    printf("Invalid input!!!");
    return EXIT_FAILURE;
  }

  ptr = (int *)malloc(iSize * sizeof(int));
  if(NULL == ptr)
  {
    printf("Error !!! Unable to allocate memory !!");
    return EXIT_FAILURE;
  }

  printf("Enter %d number of elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    if(scanf("%d",&ptr[iCnt]) != 1)
    {
      printf("Invalid Input!!");
      return EXIT_FAILURE;
    }
  }

  printf("Enter Number whose index you want : \n");
  if(scanf("%d",&iValue) != 1)
  {
    printf("Invalid Input!!");
    return EXIT_FAILURE;
  }

  iRet = FirstOcc(ptr ,iSize , iValue);
  if(iRet == -1)
  {
    printf("There is no such number \n");
  }
  else
  {
    printf("The first occurence of number is : %d",iRet);
  }
  
  free(ptr);

  return EXIT_SUCCESS;
}