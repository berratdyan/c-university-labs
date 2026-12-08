#include <stdio.h>
#define SIZE 6

int recursiveSum(const int arr[],int n); //this function sums all the elements in the array.
int countEven(const int arr[],int size); //this function iterates through the array and ultimately provides information on how many even numbers are in the array
void bubbleSort(int arr[],int size); //this function sorts the elements in the array in ascending order and modifies the original array in the main function because arrays are passed by reference.
                                    


int main(){
    int numbers[SIZE];
    int evens;

    printf("Enter 6 integers:\n");

    for (int i = 0; i < SIZE; i++)
    {
     scanf("%d",&numbers[i]);
    }

    int choice;
    do{
        printf("--- NUMBER LIST ANALYZER ---\n");
        printf("1. Analyze Numbers\n");
        printf("2. Sort Numbers\n");
        printf("0. Exit\n");
        printf("Choice: ");
        scanf("%d",&choice);   

        switch (choice)
        {
        case 1:
        printf("Sum: %d\n",recursiveSum(numbers,SIZE));
        
        evens=countEven(numbers,SIZE);
        printf("Even numbers: %d\n",evens);

        if (evens > SIZE / 2)
         printf("EVEN MAJORITY\n");
        else
         printf("NO EVEN MAJORITY\n");
         break;
  
        
        case 2:
        bubbleSort(numbers,SIZE);
        printf("Sorted Array: ");
        for (int i = 0; i < SIZE; i++)
        {
            printf("%d ",numbers[i]);
            
        }
        printf("\n");
        break;
        
        case 0:
        break;

        default: printf("Invalid choice!\n");
   
        }
    }while (choice!=0);
    
    return 0;
}

int recursiveSum(const int arr[], int n){
    if (n<=0) //stops recursion and returns 0 when no elements are left to add.
    {
        return 0;
    }
    else{
        return arr[n-1] + recursiveSum(arr, n-1);
    }
    
    
}

int countEven(const int arr[], int size){
    int count=0;
    
    for (int i = 0; i < size; i++)
    {
       if(arr[i]%2 == 0)
       count++;
    }
    return count;
    
}

void bubbleSort(int arr[], int size){

    for (int i= 0; i < size-1; ++i)
    {
        for (int j = 0; j <size-i-1; ++j)
        {
            if(arr[j]>arr[j+1]){
                int hold = arr[j];
                arr[j]= arr[j+1];
                arr[j+1]= hold;
            }
            
        

        }
        
    }
    
}
