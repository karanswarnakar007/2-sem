#include <stdio.h>

int main(){
    int arr[100], n, i, newElement;

    printf("Enter lenth of array:");
    scanf("%d", &n);

    printf("Enter elements of an array:\n");
    for(i = 0; i< n; i++){
        scanf("%d", &arr[i]);
    }
    // Print 
    printf("\nCurrent array:\n");
     for(i = 0; i< n; i++){
      printf(" %d ", arr[i]);
  }

    printf("\nInsert New element at end: ");
    scanf("%d", &newElement);


    // shift elements left to right 

    n++;
    arr[n - 1] = newElement;

    // Print 
    printf("\nAffter inserting Array:\n");
    for(i = 0; i< n; i++){
        printf(" %d ", arr[i]);
    }

    return 0;
}