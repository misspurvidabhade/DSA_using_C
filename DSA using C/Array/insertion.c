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
 
printf("\nEnter item information and position (1-%d): ",n); 
scanf("%d%d",&item,&k); 
i=n-1; 
 
while(i>=k-1)  
{ 
A[i+1]=A[i]; 
i--; 
} 
A[k-1]=item; 
n++; 
printf("\nModified Array :\n"); 
for(i=0;i<n;i++) 
printf("%5d",A[i]); 
getch(); 
} 