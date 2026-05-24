void main() 
{ 
int A[20], i, n; 
clrscr(); 
printf("Enter size of array:"); 
scanf("%d",&n); 
 
printf("\nEnter %d elements:",n); 
for(i=0;i<n;i++) 
scanf("%d",&A[i]); 
 
printf("\nEntered array:\n"); 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
 
getch(); 
} 
 