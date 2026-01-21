#include<bits/stdc++.h>
using namespace std;
//Function to reverse the array
void Reverse(int n, int arr[]){
     int start = 0 , End = n-1;
     while(start < End){
          int temp = arr[start];
          arr[start] = arr[End];
          arr[End] = temp;
          start += 1;
          End -= 1;
     }
}
//Print array
void printArray(int n, int arr[]){
     for(int i=0;i<n;i++)
         cout << arr[i] << " ";
}
//Driver program
int main(){

    //Input array
    int arr[] = {1,2,3,4,5};


    //Size of the array
    int n = sizeof arr / sizeof arr[0];

    //call the reverse function
    Reverse(n,arr);

    //Print the array
    printArray(n,arr);
}
