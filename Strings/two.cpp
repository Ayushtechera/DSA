// Question : 
// https://www.geeksforgeeks.org/problems/maximum-occuring-character-1587115620/1

#include<iostream>
using namespace std;

char getMaxOccCharacter(string s){

    int arr[26] = {0}; // Initialising the array of size = total no. of alphabets with 0. 

    // first we are creating array of counted character 
    for(int i=0; i<s.length(); i++){
        int number = 0;
        char ch = s[i]; // iterating over each character of string and saving it in variable ch so that we can find the index of that chracter and increment the frequency of it.
        number =  ch - 'a'; // ch means particular character of string and if we subtract 'a' from it we'll get index of that character and then we increment that index...like for how many times did that element repeated in that string 
        arr[number]++; 
    }

    // finding max element from the array and returning it as a character after adding 'a' in it.
    int max = -1, ans = -1;
    for(int i=0;i<26; i++){
        if(max < arr[i]){
            ans = i;
            max = arr[i];
        }
    }
    return 'a' + ans; // jo max value ayegi uske index mein ASCII value add kardenge 'a' ki to hume most occured character mil jayega 
}
int main(){


    string s;
    cin>> s ;
    cout<< getMaxOccCharacter(s);

    return 0;
}