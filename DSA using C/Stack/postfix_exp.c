/*Study and use of Stack to evaluate postfix expression.*/ 
/*Prog. For evaluation of postfix expression*/ 
#include<process.h> 
#include<math.h> 
#include<stdio.h> 
#include<conio.h> 
 
struct stack 
{ 
     float  arr[10]; 
     int tos; 
 }; 
 
 void push( struct stack *, float); 
 float pop(struct stack *); 
 int isopnd(char); 
 float solve(char[] ); 
 float evaluate(float,float,char); 
 
void main () 
{ 
   char postfix[80]; 
   float result ; 
   clrscr( ) ; 
   printf("\nEnter valid postfix expression without space\n [use operators + - / * $]:"); 
   scanf("%s", postfix); 
   result = solve(postfix); 
   printf("result is = %f",result); 
   getch(); 
} 
 
float solve (char postfix[80]) 
{ 
   struct stack s; 
   int i ; 
   char ch ; 
   float op1,op2,ans,x; 
   s.tos = -1 ; 
   for(i=0; postfix[i]!='\0'; i++ ) 
   { 
     ch = postfix [i] ; 
     if ( isopnd (ch) ==1) 
     { 
       x= ch-48; 
       push (&s,x); 
    } 
    else 
   { 
     op2 = pop(&s); 
     op1=pop(&s); 
     ans = evaluate (op1,op2,ch); 
     push(&s,ans); 
   } 
 } 
 ans=pop(&s); 
 return(ans); 
} 
 
int isopnd (char ch) 
{ 
  if(ch>='0'&&ch<='9') 
    return 1; 
  else 
    return 0 ; 
} 
 
float evaluate(float a,float b,char op) 
{ 
   switch(op) 
   { 
     case '+' : 
      return(a+b); 
     case'-' : 
      return(a-b); 
  case'*' : 
      return(a*b); 
     case'/' : 
      return(a/b); 
     case '$' : 
     case '^' : 
      return(pow(a,b)); 
  } 
  return 0; 
} 
 
void push ( struct stack *p , float x) 
{ 
  if(p->tos==9) 
   { 
     printf("stack overflow");
     exit(0); 
   } 
  p->arr[++p->tos] = x; 
} 
 
float pop ( struct stack *p) 
{ 
  float n ; 
  if(p->tos== -1) 
  { 
    printf( " stack under flow"); 
    return -1 ; 
  } 
   n= p-> arr [ p-> tos --] ; 
  return (n); 
}