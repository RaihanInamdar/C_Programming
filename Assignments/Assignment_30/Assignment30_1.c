#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool Check(int Arr[] , int iLength , int iNo)
{
  int iCnt = 0;
  bool bFlag = false;

  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if(Arr[iCnt] == iNo)
    {
      bFlag = true;
      break;
    }
  }
  return bFlag;
}
int main()
{
  int iCnt = 0 , iSize = 0 , iValue = 0;
  int *ptr = NULL;
  bool bRet = false;

  printf("Enter number of elements : \n");
  if((scanf("%d",&iSize) != 1) || (iSize <= 0))
  {
    printf("Invalid input!!");
    return EXIT_FAILURE;
  }

  ptr = (int *)malloc(iSize * sizeof(int));

  if( NULL == ptr)
  {
    printf("Error !! Unable to allocate memory");
    return EXIT_FAILURE;
  }

  printf("Enter %d elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }

  printf("Enter number you what to find : \n");
  scanf("%d",&iValue);

  bRet = Check(ptr , iSize , iValue);
  if(bRet == true)
  {
    printf("Number is present in the array");
  }
  else
  {
    printf("Number is not present in the array");
  }
  free(ptr);
  return EXIT_SUCCESS;
}