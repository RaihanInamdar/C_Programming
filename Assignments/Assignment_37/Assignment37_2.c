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
void Prime(PNODE first)
{
  int iCnt = 0 ;
  while(first != NULL)
  {
    for(iCnt = 2 ; iCnt < first -> data ; iCnt++)
    {
      if(first -> data % iCnt == 0)
      {
        break;
      }
    }
    if(iCnt == first -> data && first -> data > 1)
    {
      printf("%d\t", first -> data);
    }
    first = first -> next;
  }
}

int main()
{
  PNODE head = NULL;
  int iValue = 0 , iRet = 0 ;

  InsertFirst(&head , 89);
  InsertFirst(&head , 6);
  InsertFirst(&head , 41);
  InsertFirst(&head , 17);
  InsertFirst(&head , 28);
  InsertFirst(&head , 11);

  Prime(head);
  return EXIT_SUCCESS;
}