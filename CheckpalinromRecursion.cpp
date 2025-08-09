#include <bits/stdc++.h>
using namespace std;
void reverse(string& word, int i , int j){
    if(i > j){
        return ;
    }

    swap(word[i] , word[j]);
    i++;
    j--;
    reverse(word, i , j);
}

int main() {
    string word = "CnnC" ;
    string newword = word;
    reverse(word , 0 , word.length() - 1);

    if(word == newword){
        cout << "it is palindrom ";
    }else{
        cout << "it is not ";
    }






}