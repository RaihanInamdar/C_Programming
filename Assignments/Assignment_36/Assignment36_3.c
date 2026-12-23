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
int Addition(PNODE first)
{
  int iSum = 0;
  while(first != NULL)
  {
    iSum = iSum + first -> data;
    first = first -> next;
  }
  return iSum;
}

int main()
{
  PNODE head = NULL;
  int iValue = 0 , iRet = 0 ;

  InsertFirst(&head , 40);
  InsertFirst(&head , 30);
  InsertFirst(&head , 20);
  InsertFirst(&head , 10);

  iRet = Addition(head);
  printf("Addition of the elements is : %d", iRet);
  return EXIT_SUCCESS;
}