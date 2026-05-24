'''Operations on two-way linked list
1. Traversing from left to right
2. Traversing from right to left
3. Add node at left 
4. Add node at right 
5. Add node at position
6. Delete node from left
7. Delete node from right 
8. Delete node from position'''

#include<stdio.h> 
#include<conio.h> 
#include<alloc.h> 
 
struct node 
{ 
int data ; 
struct node *forw,*back; 
}*first, *last; 
 
/* adds a new node at the beginning of the linked list */ 
void addatfirst (int num ) 
{ 
struct node *t ; 
t = malloc ( sizeof ( struct node ) ) ; 
t -> data = num ; 
t->forw=t->back=NULL; 
if(first==NULL) 
   first=last=t; 
else 
  { 
    t->forw=first; 
    first->back=t; 
    first=t; 
  } 
  printf("\nNode added successfully"); 
} 
 
 
/* add a new node at the last of the linked list */ 
void addatlast (int num ) 
{ 
struct node *t ; 
t = malloc ( sizeof ( struct node ) ) ; 
t -> data = num ; 
t->forw=t->back=NULL; 
if(last==NULL) 
   first=last=t; 
else 
  { 
   t->back=last; 
    last->forw=t; 
   last=t; 
  } 
  printf("\nNode added successfully"); 
} 
 
void instwl(struct node *loca , struct node *locb , int item) 
{ 
struct node *newnode; 
newnode = (struct node*)malloc(sizeof(struct node)); 
if(newnode == NULL) 
{ 
printf("\nOverflow"); 
return; 
} 
 
newnode->data = item; 
newnode->back = loca; 
newnode->forw = locb; 
 
if(loca != NULL) 
loca->forw = newnode; 
else 
first = newnode; 
 
if(locb != NULL) 
locb->back = newnode; 
else 
last = newnode; 
 
printf("\nNode inserted successfully"); 
} 
 
/* deletes the first node from the linked list */ 
void delnodefirst() 
{ 
   struct node *temp ; 
   int num; 
 
   if(first==NULL) 
      printf("\nList is empty"); 
   else 
     { 
         num=first->data; 
         temp=first; 
         if(first==last) 
   first=last=NULL; 
         else 
   { 
first = first->forw; 
      first->back=NULL; 
   } 
         free(temp); 
        printf("\n%d Node deleted sucessfully",num); 
     } 
} 
 
void deltwn(struct node *loc) 
{ 
if(loc == NULL) 
{ 
printf("\nList empty or invalid location"); 
return; 
} 
 
if(loc->back != NULL) 
loc->back->forw = loc->forw; 
else 
first = loc->forw; 
 
if(loc->forw != NULL) 
loc->forw->back = loc->back; 
else 
last = loc->back; 
 
free(loc); 
printf("\nNode deleted successfully"); 
} 
 
/* deletes the last node from the linked list */ 
void delnodelast() 
{ 
   struct node *temp ; 
   int num; 
 
   if(last==NULL) 
     printf("\nList is empty"); 
   else 
     { 
         num=last->data; 
         temp=last; 
         if(first==last) 
   first=last=NULL; 
         else 
   { 
last = last->back; 
      last->forw=NULL; 
   } 
         free(temp); 
        printf("\n%d Node deleted sucessfully",num); 
     } 
} 
 
void traversingLtoR() 
{ 
   struct node * ptr; 
   printf("\n FIRST ->"); 
   ptr = first; 
   while(ptr!= NULL) 
   { 
     printf("%4d->", ptr ->data); 
     ptr = ptr -> forw; 
    } 
  printf("\b\b<- LAST"); 
 } 
 
void traversingRtoL() 
{ 
   struct node * ptr; 
  printf("\n LAST ->"); 
   ptr = last; 
   while(ptr!= NULL) 
   { 
     printf("%4d->", ptr ->data); 
     ptr = ptr -> back; 
    } 
  printf("\b\b<- FIRST"); 
  } 
 
void main() 
{ 
    int n; 
    char op; 
 struct node *loca, *locb; 
    first=last=NULL; 
    while(1) 
    { 
      clrscr(); 
      printf("\n Operations on two-way linked list"); 
      printf("\n 1. Traversing from left to right"); 
      printf("\n 2. Traversing from right to left"); 
      printf("\n 3. Add node at left"); 
      printf("\n 4. Add node at right"); 
      printf("\n 5. Add node at position"); 
      printf("\n 6. Delete node from left"); 
      printf("\n 7. Delete node from right"); 
      printf("\n 8. Delete node from position"); 
      printf("\n 0. Exit"); 
      printf("\n Enter your option: "); 
    op = getch(); 
 
    switch(op) 
    { 
     case 'e': 
     case '0': 
     case 'E': 
      exit (0); 
       case '1': 
         traversingLtoR(); 
         break; 
       case '2': 
         traversingRtoL(); 
         break; 
       case '3': 
         printf("\n Enter node value to add: "); 
         scanf("%d", &n); 
         addatfirst(n); 
         break; 
       case '4': 
         printf("\n Enter node value to add: "); 
         scanf("%d", &n); 
         addatlast(n); 
         break; 
       case '5': 
         delnodefirst(); 
         break; 
      case '6': 
         delnodelast(); 
         break; 
     default : 
        printf("Wrong Option Enter."); 
      } 
      getch(); 
     } 
 } 
