#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n+2];
    int i;
    for(i=0;i<n;i++){
        cout<<"Enter "<<i+1 <<" element : ";
        cin>>arr[i];
    }

    cout<<endl<<"Your Array is : ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl<<"Enter element you want to insert : ";
    int b,p;
    cin>>b;
    cout<<"Enter Position : ";
    cin>>p;
    
    for(int j=n;j>=p;j--){
        arr[j]=arr[j-1];
    }
    arr[p-1]=b;

    cout<<endl<<"Your updated Array is : ";
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}