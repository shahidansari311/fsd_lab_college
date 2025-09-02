#include <iostream>
#include <vector>
using namespace std;

void printarray(vector<int>arr){
    int n=arr.size();
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void findmissing(vector<int>arr){
    int n=arr.size();
    int s=0;
    int c=0;
    int i=0;
    for(i=0;i<n;i++){
        s+=arr[i];
    }

    for(int i=1;i<=n+1;i++){
        c+=i;
    }
    if(arr[i-1]==n) c=0;
    else c=c-s;
    cout<<"Missing element is : "<<c<<endl;
}

int main(){
    int n;
    cout<<"Enter size of array : ";
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cout<<"Enter "<<i+1<<" element of array : ";
        cin>>arr[i];
    }
    printarray(arr);
    findmissing(arr);
    return 0;
}