#include <iostream>
#include <vector>
using namespace std;


//normal array version
void insertusingarray(vector<int>&num,int a){
    int n=num.size();
    num.push_back(0);
    int b=0;
    for(int i=n-1;i>=0;i--){
        if(num[i]>a){
            num[i+1]=num[i];
        }
        else{
            b=i+1;
            break;
        }
    }
    cout<<b<<endl;
    num[b]=a;
}


//binary search version
// void insertpoint(vector<int>&num,int a){
//     int e=num.size()-1;
//     int s=0;
//     int b=0;
//     while(s<=e){
//         int mid=s+(e-s)/2;
//         if(num[mid]<=a){
//             b=mid+1;
//             s=mid+1;
//         }
//         else{
//             e=mid-1;
//         }
//     }
//     num.insert(num.begin() + b, a);
// }

int main(){
    vector<int>arr={1,2,3,4,6,8,9,11};
    int n;
    cout<<"Enter element : ";
    cin>>n;
    //insertpoint(arr,n);  //binary search version
    insertusingarray(arr,n);

    for(auto w:arr){
        cout<<w<<" ";
    }
    cout<<endl;
    return 0;
}