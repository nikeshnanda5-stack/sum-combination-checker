#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int>v= {1,2,3,4,5,6,7,8,9,0};
    cout<<"enter the number:";
    int sum;
    cin>>sum;
    for(int i = 0; i<v.size();i++){
        for(int j = i+1 ; j<v.size();j++){
            if(v[i]+v[j]==sum){
                cout<<"\nvalid combination:"<<v[i]<<","<<v[j];

            }else{
                cout<<"\n invalid combination:"<<v[i]<<","<<v[j];

            }
        }
        
    }

    
}