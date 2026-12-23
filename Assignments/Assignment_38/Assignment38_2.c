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
void DisplayPallindrome(PNODE first)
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

    if(iRev == first -> data)
    {
      printf("%d\t", first -> data);
    }

    first = first -> next;
  }
}
int main()
{
  PNODE head = NULL;

  InsertFirst(&head, 89);
  InsertFirst(&head, 6);
  InsertFirst(&head, 414);
  InsertFirst(&head, 17);
  InsertFirst(&head, 28);
  InsertFirst(&head, 11);

  DisplayPallindrome(head);

  return EXIT_SUCCESS;
}