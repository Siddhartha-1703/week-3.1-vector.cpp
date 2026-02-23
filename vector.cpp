#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    int n,x,i,y;
    cout<<"Enter no.of elements: ";
    cin>>n;
    for(i=0;i<n;i++){
        cout<<"Enter element"<<i+1<<endl;
        cin>>x;
        v.push_back(x);
    }
    cout<<"Enter position: ";
    cin>>y;
    v.insert(v.begin()+y,10);
    cout<<"Vector elements are: "<<endl;
    for(auto it=v.begin();it!=v.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;
    return 0;

}