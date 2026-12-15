#include <iostream>
#include <vector>
using namespace std;


int main(){
    vector<int> arr (5,1);
    for(auto i: arr){
        cout << i << endl;
    }
}