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
void Reverse(PNODE first)
{
  int iNo = 0, iDigit = 0, iRev = 0;

  while(first != NULL)
  {
    iNo = first -> data;
    iRev = 0;

    while(iNo != 0)
    {
      iDigit = iNo % 10;
      iRev = (iRev * 10) + iDigit;
      iNo = iNo / 10;
    }

    printf("|%d|->", iRev);

    first = first -> next;
  }

  printf("NULL");
}
int main()
{
  PNODE head = NULL;
  int iValue = 0 , iRet = 0 ;

  InsertFirst(&head , 41);
  InsertFirst(&head , 32);
  InsertFirst(&head , 20);
  InsertFirst(&head , 11);

  Reverse(head);

  return EXIT_SUCCESS;
}