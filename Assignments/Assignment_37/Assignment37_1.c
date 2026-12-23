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
void Perfect(PNODE first)
{
  int iSum = 0 , iCnt = 0 ;
  while(first != NULL)
  {
    iSum = 0;
    for(iCnt = 1 ; iCnt < first -> data ; iCnt++)
    {
      if(first -> data % iCnt == 0)
      {
        iSum = iSum + iCnt;
      }
    }
    if(iSum == first -> data)
    {
      printf("%d\t",first -> data);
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

  Perfect(head);
  return EXIT_SUCCESS;
}