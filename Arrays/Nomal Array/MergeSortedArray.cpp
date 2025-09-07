#include<iostream>
using namespace std;

void merge(int arr1[], int n, int arr2[], int m, int arr3[]){

        int i=0, j=0;
        int k=0;
        while(i<n && j<m){

            if(arr1[i]<arr2[j]){
                arr3[k++] = arr1[i++];
            }
            else{
                arr3[k++] = arr2[j++];
            }
        }

        // Copy elements of arr1
        while(i<n){
            arr3[k++] = arr1[i++];
        }
        // Copy elements of arr2
        while(j<m){
            arr3[k++] = arr2[j++];
        }
    }

void print(int ans[], int m ){
    for(int i=0; i<m; i++){
        cout<<ans[i]<<" ";  
    }

}

int main(){

    int arr1[6] = { 1,2,5,7,8,9};
    int arr2[3] = {2,4,6};

    int arr3[9] = {0};

    merge(arr1, 5, arr2, 3, arr3);

    print(arr3,8);
}