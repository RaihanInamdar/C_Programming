#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool Check(int Arr[] , int iLength)
{
  int iCnt = 0;
  bool bFlag = false;
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if(Arr[iCnt] == 11)
    {
      bFlag = true;
      break;
    }
  }
  return bFlag;
}
int main()
{
  int iCnt = 0 , iSize = 0 ;
  int *ptr = NULL;
  bool bRet = false;

  printf("Enter number of elements : \n");
  scanf("%d",&iSize);

  ptr = (int *)malloc(iSize * sizeof(int));

  if(NULL == ptr)
  {
    printf("error !! unable to allocate memory");
    return EXIT_FAILURE;
  }

  printf("Enter %d elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }

  bRet = Check(ptr , iSize);
  if(bRet == true)
  {
    printf("Number is present in the array \n");
  }
  else
  {
    printf("Number is not present in the array : \n");
  }

  free(ptr);

  return EXIT_SUCCESS;
}