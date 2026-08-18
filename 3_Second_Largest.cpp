class Solution {
 public:
   int secondLargest(int arr[]){
     int n= arr.size();
     int largest = INT_MIN , second = INT_MIN;
     for(int i=0;i<n;i++){
       if(arr[i]>largest){
          second = largest;
          largest = arr[i];
       } else(arr[i]>second && arr[i]!=largest){
          second = arr[i];
          }   
   }
   if(second==INT_MIN){
     return -1 ;
     }
     return second;
};
