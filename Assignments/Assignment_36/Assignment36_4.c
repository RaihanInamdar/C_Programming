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
int Largest(PNODE first)
{
  int iLarge = first -> data;
  while(first != 0)
  {
    if(first -> data > iLarge)
    {
      iLarge = first -> data;
    }
    first = first -> next;
  }
  return iLarge;
}

int main()
{
  PNODE head = NULL;
  int iValue = 0 , iRet = 0 ;

  InsertFirst(&head , 30);
  InsertFirst(&head , 600);
  InsertFirst(&head , 200);
  InsertFirst(&head , 10);

  iRet = Largest(head);
  printf("Largest Number is : %d", iRet);
  return EXIT_SUCCESS;
}