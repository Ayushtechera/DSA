#include<iostream>
using namespace std;
int getMax(int arr[], int n){
    int max = INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    } 
    return max;
}
int getMin(int arr[], int n){
    int min = INT_MAX;
    for(int i=0; i<n; i++){
        if(arr[i] < min){
            min = arr[i];
        }
    } 
    return min;
}

int sumOfDigits(int arr[], int size){
    int sum = 0;
    for(int i=0; i<size; i++){
        sum = sum+arr[i];
    }
    return sum;
}

int main(){

    // int size;
    // cin>>size;

    // int num[100];

    // for(int i=0; i<size; i++){
    //     cin>>num[i];
    // }
    // cout << "Maximum value is " << getMax(num ,size) << endl;
    // cout << "Minimum value is " << getMin(num, size) << endl;



    int size;
    cin>>size;
    int arrSum[5];
    for(int i=0; i<size; i++){
        cin>>arrSum[i];
    }

    cout<<"The sum of all the digits present in the array is:" << sumOfDigits(arrSum, size) << endl;
     
    
}


