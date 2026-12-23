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
void DisplayProduct(PNODE first)
{
  int iNo = 0, iDigit = 0, iProduct = 1;

  while(first != NULL)
  {
    iNo = first -> data;
    iProduct = 1;

    while(iNo != 0)
    {
      iDigit = iNo % 10;

      if(iDigit != 0)
      {
        iProduct = iProduct * iDigit;
      }

      iNo = iNo / 10;
    }

    printf("%d\t", iProduct);

    first = first -> next;
  }
}
int main()
{
  PNODE head = NULL;

  InsertFirst(&head, 41);
  InsertFirst(&head, 32);
  InsertFirst(&head, 20);
  InsertFirst(&head, 11);

  DisplayProduct(head);

  return EXIT_SUCCESS;
}