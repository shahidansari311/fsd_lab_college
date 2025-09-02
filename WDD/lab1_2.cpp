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

void dublicate(vector<int>&arr){
    int i=0;
    int j=i+1;
    while(j<arr.size()){
        if(arr[i]==arr[j]){
        cout<<"Dublicate element found at "<< i <<" and element is "<<arr[i]<<endl;
        arr.erase(arr.begin()+i);
        return;
       }
       i++;
       j++;
    }
    cout<<"No dublicate Element found"<<endl;
}

void findmissing(vector<int>arr){
    int n=arr.size();
    int s=0,c=0,i;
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
    //findmissing(arr);
    dublicate(arr);
    printarray(arr);

    return 0;
}