#include<iostream>
#include<vector>
using namespace std ;

int main (){
  int N ;
 cin>>N;

 vector<int> arr(N);
}
for(int i =0 ;i<N;i++){
  cin>>arr[i];
}
// move all non zero at starting 
int j =0;// position for next non-zero element
for(int i=0;i<N;i++){
     if(arr[i]!=0){
      arr[j] = arr[i];
       j++;
     }
}
 // place all zeroes at the end 
while(j<N){
  arr[j] = 0;
  j++;
}

for(int i =0 ;i<N ;i++){
  cout<<arr[i];
}
return 0;
}

