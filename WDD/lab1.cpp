#include <iostream>
using namespace std;

void printarray(int arr[10],int n){
    for(int i=0;i<n;i++){
        if(arr[i]==0) continue;
        else{
            cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
}

void insertionarray(int *arr,int n,int a,int x){
    if (n >= 10) {   
        cout << "Array is full, cannot insert!" << endl;
        return;
    }
    if (a < 0 || a > n) { 
        cout << "Invalid position!" << endl;
        return;
    }
    for (int i = n; i > a; i--) {
        arr[i] = arr[i - 1];
    }
    arr[a] = x;  
    n++;          
}

void deletion(int *arr,int n,int a){
    if (n <= 0) {
        cout << "Array is empty, cannot delete!" << endl;
        return;
    }
    if (a < 0 || a >= n) {
        cout << "Invalid position!" << endl;
        return;
    }
    for (int i = a; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
}

int main(){
    int arr[10]={1,2,3,4,5};
    int n=9;
    printarray(arr,n);
    int a,x;
    cout<<"Enter the position :";
    cin>>a;
    cout<<"Enter the element : ";
    cin>>x;
    insertionarray(arr,n,a,x);
    printarray(arr,n);
    cout<<endl;

    int b;
    cout<<"Enter position you want to delete: ";
    cin>>b;
    deletion(arr,n,b);
    printarray(arr,n);
    return 0;
}