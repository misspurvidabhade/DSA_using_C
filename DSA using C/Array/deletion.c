//Deletion of an element at random 
#include <stdio.h> 
#include <conio.h> 
 
void main() 
{ 
int A[20], i,n,k,item;   //identifier - identification of memory location 
clrscr(); 
printf("Enter size of array:"); 
scanf("%d",&n); 
printf("\nEnter %d elements:",n); 
for(i=0;i<n;i++) 
scanf("%d",&A[i]); 
printf("\nEntered array:\n"); 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
 
printf("\nEnter item to be deleted: "); 
scanf("%d",&item); 
 
k=0; 
 
for(i=0;i<n;i++) //Entry controlled loop(for and while) and exit controlled loop(do while) 
{ 
if(A[i]==item){ 
k=i+1; 
break; 
} 
} 
 
if(k==0) 
printf("\nNot Found"); 
else 
{ 
printf("\nFound at position %d", k); 
  for(i=k-1;i<=n-1;i++) //Entry controlled loop(for and while) and exit controlled 
loop(do while) 
  { 
   A[i]=A[i+1]; 
  } 
n--; 
printf("\nDeleted Item : %d",item); 
printf("\nModified Array :\n"); 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
} 
 
getch(); 
} 
