/* #include <stdio.h>

int main()
{
    int i, j;

    for (i = 5; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}


//factorial
#include <stdio.h>
int main() {
    int n, i;
    int fact = 1;

    printf("Enter number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        fact = fact * i;
    }

    printf("Factorial = %d", fact);
    return 0;
}

//febonacci series
#include <stdio.h>
int main() {
    int n, a = 0, b = 1, c;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
    
//table printing
#include<stdio.h>
int main(){
    int a =5;
    for(int i=1;i<11;i++){
        printf("%d x %d = %d\n",a,i,a*i);
        
    }
    return 0;
}
    
   
 //prime number
 #include<stdio.h>
int main(){
    int n, i, flag = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1){
        flag = 1;
    }
    else{
        for(i = 2; i < n; i++){
            if(n % i == 0){
                flag = 1;
                break;
            }
        }
    }

    if(flag == 0)
        printf("Prime number");
    else
        printf("Not a prime number");

    return 0;
}   

//reverse a number
#include<stdio.h>
int main(){
    int n, dig, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0){
        dig = n % 10;
        rev = rev * 10 + dig;
        n = n / 10;
    }

    printf("Reversed number = %d", rev);

    return 0;
}

//no. is palindrome or not
#include<stdio.h>
int main(){
    int n, original, rem, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    while(n != 0){
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    if(original == rev)
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    return 0;
}    

// sum of digits of number.
#include<stdio.h>
int main(){
    int n, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0){
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }

    printf("Sum of digits = %d", sum);

    return 0;
}
*/
//Armstrong number.
#include<stdio.h>
int main(){
    int n, original, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    while(n != 0){
        rem = n % 10;
        sum = sum + rem * rem * rem;
        n = n / 10;
    }

    if(sum == original)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}