#include <bits/stdc++.h>
using namespace std;
void sortarray(int *array , int n){
    if(n == 0 || n == 1){
        return ;
    }

    for(int i = 0; i < n -1; i++){
        if(array[1] > array[i + 1]){
            swap(array[i] , array[i + 1]);
        }
    }
    sortarray(array , n - 1);
}

int main() {
    int array[5] = {1 , 4 , 2 , 7 , 3};

    sortarray(array, 5);
    for(int i = 0; i < 5; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}