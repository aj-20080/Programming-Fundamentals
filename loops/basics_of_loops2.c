#include<stdio.h>
int main ()
{ int n;
    printf ("How many times to print Hello World?");
    scanf ("%d", &n);
       for(int i = 1; i<=n; i++)
       {
        printf ("Hello World!\n");
       }

       // note : i declared inside for loop has SCOPE only to work inside the loop, ie if we you apple functions such as printf outsude the loop, it will show an error!
    
       return 0;
 
    }