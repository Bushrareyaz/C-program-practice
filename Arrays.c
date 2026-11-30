/*
//take input of 5 arrays and print its reverse;
#include<stdio.h>
int main() {
    int arr[5] ;
    for(int i=0;i<=4;i++) {
        printf("enter element number:%d\n",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=4;i>=0;i--) {
        printf("%d\n",arr[i]);

    }
    return 0;


}



//given array of 10 students marks for student get less than 35 print its index as roll no.
#include<stdio.h>
int main() {
    int marks[10] = {55,34,89,39,50,21,89,35,470,71};
    for(int i=0;i<=9;i++) {
        if(marks[i]<35) {
            printf("%d\n",i);
            
        }
    }
    return 0 ;

}

//sum and average of array.
#include<stdio.h>
int main(){
    int avg,sum=0;
    int a[5];
    printf("enter 5 numbers:");
    for(int i=0;i<5;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<5;i++){
        sum+=a[i];
        avg=sum/5;
    }
    printf("sum of digits is = %d\n",sum);  
    printf("average of digits is = %d",avg); 
    return 0;   
}

//largest and smallest element in array.  
#include<stdio.h>
int main(){
    int a[5], largest, smallest;

    printf("Enter 5 numbers: ");
    for(int i=0; i<5; i++){
        scanf("%d", &a[i]);
    }

    largest = smallest = a[0];

    for(int i=0; i<5; i++){
        if(a[i] > largest){
            largest = a[i];
        }

        if(a[i] < smallest){
            smallest = a[i];
        }
    }

    printf("Largest element = %d\n", largest);
    printf("Smallest element = %d\n", smallest);

    return 0;
}

//linear search.
#include<stdio.h>
int main(){
    int a[5], key, found = 0;

    printf("Enter 5 numbers: ");
    for(int i=0; i<5; i++){
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(int i=0; i<5; i++){
        if(a[i] == key){
            printf("Element found at index %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0){
        printf("Element not found");
    }

    return 0;
}

//binary search 
#include<stdio.h>
int main(){
    int a[5], key, low, high, mid, found = 0;

    printf("Enter 5 sorted numbers: ");
    for(int i=0; i<5; i++){
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = 4;

    while(low <= high){
        mid = (low + high) / 2;

        if(a[mid] == key){
            printf("Element found at index %d", mid);
            found = 1;
            break;
        }
        else if(a[mid] < key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    if(found == 0){
        printf("Element not found");
    }

    return 0;
}

// bubble sort
#include<stdio.h>
int main(){
    int a[5], temp;

    printf("Enter 5 numbers: ");
    for(int i=0; i<5; i++){
        scanf("%d", &a[i]);
    }

    for(int i=0; i<5-1; i++){
        for(int j=0; j<5-i-1; j++){
            if(a[j] > a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for(int i=0; i<5; i++){
        printf("%d ", a[i]);
    }

    return 0;
}
    
//second largest element in array.
#include<stdio.h>
int main(){
    int a[5], largest, second;

    printf("Enter 5 numbers: ");
    for(int i=0; i<5; i++){
        scanf("%d", &a[i]);
    }

    largest = second = a[0];

    for(int i=1; i<5; i++){
        if(a[i] > largest){
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] != largest){
            second = a[i];
        }
    }

    printf("Largest = %d\n", largest);
    printf("Second largest = %d", second);

    return 0;
}
*/

//insertion sort.
#include<stdio.h>

int main()
{
    int a[5], key;

    printf("Enter 5 numbers: ");
    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for(int i = 1; i < 5; i++)
    {
        key = a[i];
        int j = i - 1;

        while(j >= 0 && a[j] > key)
        {
            a[j+1] = a[j];
            j--;
        }

        a[j+1] = key;
    }

    printf("Sorted array: ");
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

       

