#include<iostream>
using namespace std;

void sortOne(int arr[], int n){
    int left = 0 , right = n-1;
    while(left < right){
        while(arr[left] == 0){
            left++;
        }
        while(arr[right] == 1){
            right--;
        }

        swap(arr[left], arr[right]);
        left++ ;
        right--;
    }

}

void printarr(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<< endl;
}

int main(){
    int arr[9] = {1,1,0,0,0,0,1,0,1};

    sortOne(arr, 9);
    printarr(arr , 9);

    return 0;
    
}