#include<stdio.h>
usinf namespace std ;

int gcd(int a , int b){
 while(b!=0){
  int rem = a % b ;
   a = b; 
   b = rem ;
 }
return a;
}


int main(){
  int a = 12 ;
  int b = 18;
  cout<<gcd(a,b);

  return 0;
}
