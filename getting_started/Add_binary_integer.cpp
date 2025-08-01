#include<iostream>
using namespace std;

void print(int *arr){
    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}

void add(int A[],int B[],int C[],int n){
    int digit=0,carry=0;
    for (int i = n-1; i >= 0; i--)
    {
        digit=A[i]+B[i]+carry;
        if(digit>1){
            C[i+1]=digit%2;
            carry=digit/2;
        }
        else
        C[i+1]=digit;
    }
    C[0]=carry;
}

int main(){
    int A[]={1,1,1,1};
    int B[]={1,0,0,1};
    int C[5]={0};
    add(A,B,C,4);
    print(C);
    return 0;
}