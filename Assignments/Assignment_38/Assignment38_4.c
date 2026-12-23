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
void DisplaySmall(PNODE first)
{
  int iNo = 0, iDigit = 0, iMin = 0;

  while(first != NULL)
  {
    iNo = first -> data;
    iMin = iNo % 10;

    while(iNo != 0)
    {
      iDigit = iNo % 10;

      if(iDigit < iMin)
      {
        iMin = iDigit;
      }

      iNo = iNo / 10;
    }

    printf("%d\t", iMin);

    first = first -> next;
  }
}
int main()
{
  PNODE head = NULL;

  InsertFirst(&head, 415);
  InsertFirst(&head, 532);
  InsertFirst(&head, 250);
  InsertFirst(&head, 11);

  DisplaySmall(head);

  return EXIT_SUCCESS;
}