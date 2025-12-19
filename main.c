#include<stdio.h>

int isPrime(int N){
int i;

for(i=2;i<=N/2;i++){
        if(N%i==0){
            return 0;
        }
      return 1;
}
}
int main(){
int N;
printf("Enter a number: ");
scanf("%d",&N);

if(isPrime(N)){
    printf("%d is a prime number.",N);
}
else{
    printf("%d is not a prime number.",N);
}
}


