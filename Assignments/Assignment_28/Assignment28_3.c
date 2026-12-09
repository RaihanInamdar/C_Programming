#include<stdio.h>
#include<stdlib.h>
void Display(int Arr[] , int iLength)
{
  int iCnt = 0;
  printf("Numbers divisible by 5 and even are : \n");
  for(iCnt = 0 ; iCnt < iLength ; iCnt++)
  {
    if(((Arr[iCnt] % 2 )== 0) && ((Arr[iCnt] % 5) == 0))
    {
      printf("%d\n",Arr[iCnt]);
    }
  }
}
int main()
{
  int iCnt = 0 , iSize = 0;
  int *ptr = NULL;

  printf("Enter number od elements : \n");
  scanf("%d",&iSize);

  ptr = (int *)malloc(iSize * sizeof(int));\

  if(NULL == ptr)
  {
    printf("ERROR !! Unable to allocate memory ");
    return EXIT_FAILURE;
  }

  printf("Enter %d elements : \n",iSize);
  for(iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    scanf("%d",&ptr[iCnt]);
  }
  Display(ptr , iSize);

  free(ptr);

  return EXIT_SUCCESS;
}