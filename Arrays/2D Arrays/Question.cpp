#include<iostream>
using namespace std;


// Finding out row wise and column wise sum from 2D array

void printColSum(int arr[][3] , int row, int col){

    for(int col = 0; col<3; col++){
        int sum = 0;
        for(int row=0; row<3; row++){
            sum+= arr[row][col];
        }
        cout<< sum << " ";
    }
    cout<< endl;
}


void printRowSum(int arr[][3], int row, int col){
    for(int row=0; row<3; row++){
        int sum = 0;
        for(int col=0; col<3; col++){
            sum += arr[row][col];
        }
        cout<<sum<<" ";
    }
    cout<<endl;
}

int largestRow(int arr[][3], int row, int col){
    int maxi = INT_MIN;
    int rowIndex = -1;
    for(int row = 0; row<3; row++){

        int sum = 0;

        for(int col=0; col<3; col++){
            sum += arr[row][col];
        }

        if(maxi < sum){
            maxi = sum;
            rowIndex = row;
        }
    }

    cout << "The max row is " << maxi <<endl;
    return rowIndex;
}

int main() {

    int arr[3][3];

    // taking input row wise
    for(int row=0; row<3; row++){
        for(int col=0; col<3; col++){
            cin>> arr[row][col];
        }
    }


    cout << " Printing the array "<<endl;
    for(int row=0; row<3; row++){
        for(int col=0; col<3; col++){
            cout<< arr[row][col]<< " ";
        }
        cout<<endl;
    }

    printColSum(arr, 3,3);
    printRowSum(arr,3,3);
    cout<<endl;

    int largestrow = largestRow(arr,3,3);
    cout<< "Max Row Sum is " << largestrow <<endl;

    
    return 0;
}