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
int SearchFirstOcc(PNODE first , int iNo)
{
  int iCount = 0  , iPos = 0;
  iCount = 1;
  while(first != NULL)
  {
    if(first -> data == iNo)
    {
      iPos = iCount;
    }
    iCount++;
    first = first->next;
  }
  return iPos;
}

int main()
{
  PNODE head = NULL;
  int iValue = 0 , iRet = 0 ;

  InsertFirst(&head , 101);
  InsertFirst(&head , 21);
  InsertFirst(&head , 21);
  InsertFirst(&head , 11);
  InsertFirst(&head , 1);

  printf("Enter elements you want to find : ");
  scanf("%d", &iValue);

  iRet = SearchFirstOcc(head , iValue);
  printf("Number is at position : %d", iRet);
  return EXIT_SUCCESS;
}