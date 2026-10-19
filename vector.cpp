#include<iostream>
using namespace std;

int main(){
    vector<int> v; // static representation
    vector<int> *vp = new vector<int>();

    for(int i=0; i<100; i++){
        // cout<<"Capacity: "<<v.capacity()<<endl;
        // cout<<"Size :"<<v.size()<<endl;

        //  v.push_back(i+1);
    }

    // for(int i=0; i<v.size(); i++){
    //     cout<<v[i]<<endl;
    // }

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    v.at(1) = 100;

    v.pop_back();
    for(int i =0; i<v.size(); i++){
        cout<<v[i]<<endl;
    }

    cout<<v[0]<<endl;
    cout<<v[1]<<endl;
    cout<<v[2]<<endl;
// 
}