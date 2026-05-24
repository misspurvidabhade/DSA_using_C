 
#include <stdio.h> 
#include <conio.h> 
#include <alloc.h> 
 
struct node { 
int data ; 
struct node *link; 
}*list1,*list2,*list3;//list1/2/3 is a pointer variable of struct node 
 
/* adds a new node at the beginning of the linked list */ 
void addatbeg (int num, struct node **start) { 
struct node *t; 
t = malloc ( sizeof (struct node)); 
t -> data = num; 
t -> link = *start; 
*start = t; 
printf("\nNode added."); 
} 
 
void traversing(struct node *start) { 
struct node *ptr; 
printf("\n START -> "); 
ptr = start; 
 while(ptr!=NULL) { 
 printf("%4d ->", ptr -> data); 
 ptr = ptr -> link; 
 } 
printf("NULL\n"); 
} 
 
void concatenate2L() { 
struct node *ptr, *save; 

ptr = list1; 
list3 = list1; 
while(ptr!=NULL) 
{ 
save = ptr; 
ptr = ptr->link; 
} 
save->link = list2; 
}//end of function 
 
void concat2SortedLists() { 
struct node *ptr; 
  
if(list1->data < list2->data) 
{ 
list3 = list1; 
list1 = list1->link; 
} 
else 
{ 
list3 = list2; 
list2 = list2->link; 
} 
ptr = list3; 
 
while(list1!=NULL && list2!=NULL) { 
if(list1->data < list2->data) 
{ 
ptr->link = list1; 
list1 = list1->link; 
} 
else 
{ 
ptr->link = list2; 
list2 = list2->link; 
} 
ptr = ptr->link; 
} 
 
if(list1!=NULL) 
ptr->link = list1; 
 
if(list2!=NULL) 
ptr->link = list2; 
}//end of function 
 
void main() 
{ 
int n; 
char op; 
 
list1 = list2 = list3 = NULL; //initialising all the lists with null 

while(1) { 
clrscr(); 
printf("Operations on Linked List :"); 
printf("\n1. Traversing list 1"); 
printf("\n2. Traversing list 2"); 
printf("\n3. Traversing list 3"); 
printf("\n4. Add node to list 1"); 
printf("\n5. Add node to list 2"); 
printf("\n6. Concatenate 2 lists"); 
printf("\n7. Concatenate 2 sorted lists"); 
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
 traversing(list1); 
 break; 
case '2': 
 traversing(list2); 
 break; 
case '3': 
 traversing(list3); 
 break; 
case '4': 
 printf("\nEnter node:"); 
 scanf("%d",&n); 
 addatbeg(n, &list1); 
 break; 
case '5': 
 printf("\nEnter node:"); 
 scanf("%d",&n); 
 addatbeg(n, &list2); 
 break; 
case '6': 
 printf(“First link list:\n”); 
 traversing(list1); 
 printf(Second link list:\n”); 
 traversing(list2) 
 concatenate2L(); 
 printf("\nTwo list concatenated.\n"); 
 traversing(list3); 
 break; 
case '7': 
 printf("\nTwo Sorted lists concatenated."); 
 concat2SortedLists(); 
 traversing(list3); 
 break; 
default: 
 printf("\nInvalid option"); 
} 
getch(); 
} 
} 