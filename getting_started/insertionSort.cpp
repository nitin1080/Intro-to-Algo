#include<iostream>
using namespace std;

void print(int *arr){
    for (int i = 0; i < 6; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}

int main(){
    int arr[]={31,41,59,26,41,58};
    for (int i = 1; i < 6; i++)
    {
        int key=arr[i];
        int j=i-1;
        while(j>=0&&arr[j]>key){
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=key;
    }
    print(arr);

    return 0;
}