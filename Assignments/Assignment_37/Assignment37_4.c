#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node{
  int data ; 
  struct node *next;
}NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first , int iNo)
{
  PNODE newn = NULL;

  newn = (PNODE)malloc(sizeof(NODE));

  newn -> data = iNo;
  newn -> next = NULL;

  if(*first == NULL)
  {
    *first = newn;
  }
  else
  {
    newn -> next =  *first;
    *first = newn;
  }
}
int SecMaximum(PNODE first)
{
  int iMax = first -> data;
  int iSecMax = 0;

  while(first != NULL)
  {
    if(first -> data > iMax)
    {
      iSecMax = iMax;
      iMax = first -> data;
    }
    else if(first -> data > iSecMax && first -> data != iMax)
    {
      iSecMax = first -> data;
    }

    first = first -> next;
  }

  return iSecMax;
}
int main()
{
  PNODE head = NULL;
  int iValue = 0 , iRet = 0 ;

  InsertFirst(&head , 41);
  InsertFirst(&head , 32);
  InsertFirst(&head , 20);
  InsertFirst(&head , 11);

  iRet = SecMaximum(head);
  printf("Second Maximum elements is : %d  ",iRet);

  return EXIT_SUCCESS;
}