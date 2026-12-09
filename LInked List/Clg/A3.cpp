#include <bits/stdc++.h>
using namespace std;

int len(int num){
    int i = 0;
    while(num >0){

        num/= 10;
        i++;

    }
    return i;
}

int main(){
    int num = 1000;
    cout << "length of num = " << len(num);

    for(int i = len(num), i > 0;i--){
        cout << num % pow(10,i) << " ";
    }


    
}