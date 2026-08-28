#include<stdio.h>
#include <algorithm>
using namespace std ;

void bubbleSort(int arr[] , int n){

for(int i=0;i<n-1;i++){
    for(int j=0;j<n-i-1;j++){
       if(arr[j]>arr[j+1]){
           swap(arr[j] , arr[j+1]);
       }
    }
}
}
 void selectionSort(int arr[] , int n){
   for(int i=0 ; i<n-1;i++){
      int minIndex = i;
     for(int j=i+1 ; j<n;j++){
          if(arr[j]<arr[minIndex]){
            minIndex = j;
          }
     }
  swap(arr[i] , arr[minIndex]);
   }
 }

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

int main(){
  int arr[] = {5,3,8,4,2};
  int n = 5 ;
  bubbleSort(arr, n);

return 0;
}
