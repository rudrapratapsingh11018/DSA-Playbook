#include <stdio.h>
void selectionSort(int arr[] , int n ) {
    int i , j, min_idx , temp;

    for (int i = 0; i<n-1 ; i++){
        min_idx = i;
        for(int j = i; j<n ; j++) {
            if(arr[j] < arr[min_idx] ){
                min_idx = j;
            }

        }
        if(min_idx != i) {
            //swap
            temp =arr[min_idx] ;
            arr[min_idx] = arr[i];
            arr[i] = temp;
        }
    }
}

int main(){
    int n ,i;
    printf("Enter the no. of element :");
    scanf("%d",&n);

    int arr[n];
//taking array as input 
    printf("Enter %d integers:\n",n);
    for( i =0 ; i<n ; i++) {
        scanf("%d",&arr[i]);
    }
    selectionSort(arr,n) ;

    printf("Sorted array in ascending order:\n");
    for(int i =0 ; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}