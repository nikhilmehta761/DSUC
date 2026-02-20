// WAP to implement Stack using 1D array by a Menu driven drive 
#include <stdio.h> 
#define max 5 
int main() { 
   int ch,i,s[5],top=-1,item,del; 
   printf("\n<<---Stack Menu--->"); 
   printf("\n1:PUSH"); 
   printf("\n2:POP"); 
   printf("\n3:PEEK"); 
   printf("\n4:Display"); 
   printf("\n5:Exit"); 
   do{ 
       printf("\nEnter your choice"); 
       scanf("%d",&ch); 
       switch(ch){ 
           case 1: 
           ///Push operation  
           if(top == max-1){ 
               printf("Stack is Overflow"); 
           } 
           else{ 
               printf("Enter the item you want to PUSH"); 
               scanf("%d",&item); 
               top++; 
               s[top]=item; 
           } 
           break; 
           case 2: 
           //POP Operation  
           if(top == -1) 
           printf("Stack is Underflow"); 
           else{ 
               del=s[top]; 
               top--; 
               printf("The popped item is %d",del); 
           } 
           break; 
           case 3: 
           //PEEK  
           if(top == -1) 
           printf("Stack is empty"); 
           else{ 
               printf("The top most element of the stack is %d",s[top]); 
           } 
           break; 
           case 4: 
           //Display 
            if(top == -1) 
            printf("Stack is empty"); 
            else{ 
                printf("The Stack elements are: \n"); 
                for(i=top;i>=0;i--) 
                printf("\n%d",s[i]); 
            } 
           break; 
           case 5: 
           printf("\nExiting the program..."); 
           break; 
           default: 
           printf("Invalid input"); 
       } 
   }while(ch!=5); 
return 0; 
}