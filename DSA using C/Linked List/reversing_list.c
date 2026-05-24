 
#include <stdio.h> 
#include <conio.h> 
#include <alloc.h> 

struct node { 
int data ; 
struct node *link; 
}*start; 
 
/* adds a node at the end of a linked list */ 
void append (int num ) { 
struct node *temp, *r ; 
 if ( start == NULL ){ 
  temp = malloc ( sizeof ( struct node ) ) ; 
  temp -> data = num ; 
  temp -> link = NULL ; 
  start = temp ; 
 } 
 else { 
  temp = start ; 
 
  /* go to last node */ 
  while ( temp -> link != NULL ) 
  temp = temp -> link ; 
 
  /* add node at the end */ 
  r = malloc ( sizeof ( struct node ) ) ; 
  r -> data = num ; 
  r -> link = NULL ; 
  temp -> link = r ; 
 } 
} 
 
/* adds a new node at the beginning of the linked list */ 
void addatbeg (int num ) { 
struct node *t ; 
t = malloc ( sizeof ( struct node ) ) ; 
t -> data = num ; 
t -> link = start ; 
start = t ; 
} 
 
/* adds a new node after the specified number of nodes */ 
void addafter (int num, int loc ) { 
struct node *temp, *r ; 
int i ; 
temp = start ; 
 for ( i = 1 ; i < loc ; i++ ) { 
 
  /* if end of linked list is encountered */ 
  if ( temp->link == NULL ) { 
   printf ( "\nThere are less than %d elements in list", loc ) ; 
   break; 
  } 
 
  temp = temp -> link ; 
 } 
 
/* insert new node */ 
r = malloc ( sizeof ( struct node ) ) ; 
r -> data = num ; 
r -> link = temp -> link ; 
temp -> link = r ; 
} 
 
/* deletes the specified node from the linked list */ 
void delnode ( int num ) { 
struct node *old, *temp ; 
temp = start ; 
 while ( temp != NULL ) { 
  if ( temp -> data == num ) { 
   /* if node to be deleted is the first node in the linked list */ 
   if ( temp == start ) 
    start = temp -> link ; 
   else 
    old -> link = temp -> link ; 
   free ( temp ) ; 
   printf ( "\nElement successfully deleted") ; 
   return; 
  } 
  else 
  /* traverse the linked list till the last node is reached */ 
  { 
   old = temp ; 
  
   /* old points to the previous node */ 
   temp = temp -> link ; 
 
   /* go to the next node */ 
  } 
 } 
printf ( "\nElement %d not found", num ) ; 
} 
 
void traversing() { 
struct node *ptr; 
printf("\n START -> "); 
ptr = start; 
 while(ptr!=NULL) { 
  printf("%4d ->", ptr -> data); 
  ptr = ptr -> link; 
 } 
printf("NULL"); 
} 
 
void reverse() { 
struct node *temp, *ptr, *new; 
temp=NULL; 
while(start!=NULL) { 
new = malloc ( sizeof ( struct node ) ) ; 
new -> data = start -> data ; 
new -> link = temp; 
temp = new; 
ptr = start; 
start = start -> link; 
free(ptr); 
} 
start=temp; 
} 
 
void main() { 
int n, loc; 
char op; 
 
while(1) { 
clrscr(); 
printf("Operations on Linked List :"); 
printf("\n1. Traversing"); 
printf("\n2. Insert node at beginning"); 
printf("\n3. Add at End"); 
printf("\n4. Insert after given node"); 
printf("\n5. Delete node"); 
printf("\n6. Reverse"); 
printf("\n0. Exit"); 
printf("\nInsert your option number:"); 
fflush(stdin); 
op = getch(); 
 
switch(op) { 
case '0': 
case 'E': 
case 'e': 
    exit(0); 
case '1': 
case 'T': 
case 't': 
    traversing(); 
    break; 
case '2': 
case 'B': 
case 'b': 
    printf("\nEnter node value to add:"); 
    scanf("%d", &n); 
    addatbeg(n); 
    printf("Node added successfully"); 
    break; 
case '3': 
case 'A': 
case 'a': 
    printf("\nEnter node value to add at end:"); 
    scanf("%d", &n); 
    append(n); 
    printf("Node added successfully"); 
    break; 
case '4': 
case 'I': 
case 'i': 
    printf("\nEnter position at which node is to be added:"); 
    scanf("%d", &loc); 
    printf("\nEnter node value to insert after given position:"); 
    scanf("%d",  &n); 
    addafter(n,loc); 
    printf("Node added successfully"); 
    break; 
case '5': 
case 'D': 
case 'd': 
    printf("\nEnter node to be deleted:"); 
    scanf("%d", &n); 
    delnode(n); 
    printf("Node deleted successfully"); 
    break; 
case '6': 
case 'R': 
case 'r': 
    reverse(); 
    traversing(); 
    printf("\nLinked list has been reversed."); 
    break; 
default: 
    printf("\nInvalid option"); 
} 
getch(); 
} 
} 