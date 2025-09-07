#include<iostream>
using namespace std;

// Swapping alternate elements of the array

void printArray(int arr[], int size ){
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
}
void swapAlternate(int arr[] , int size){
    for(int i=0;i<size; i+=2){
        if(arr[i]<size){
            swap(arr[i], arr[i+1]);
        }
    }

}

int main(){
    int even[8] = {3,5,6,8,4,0,7,1};
    int odd[5] = {1,4,6,8,0};

    swapAlternate(even, 8);
    printArray(even,8);

    swapAlternate(odd, 8);
    printArray(odd,8);
}