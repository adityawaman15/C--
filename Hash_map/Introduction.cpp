#include <bits/stdc++.h>
using namespace std;

int main(){

    //creation
    unordered_map<string,int> m;

    //insertion

    //1
    pair<string,int> p = make_pair("babbar", 3);
    m.insert(p);

    //2
    pair<string,int> pair2("love", 2);
    m.insert(pair2);

    //3
    m["mera"] = 1;

    cout << m.at("babbar") << endl;

  

    cout << m.count("love") << endl; // it only returns 1 (if the key is present) or 0 (if the key is missing).

    unordered_map<string,int> :: iterator it = m.begin();

    while(it != m.end()){
        cout << it->first << " " << it -> second << endl;
        it++;

    }





}