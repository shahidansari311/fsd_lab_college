#include <iostream>
using namespace std;

int partition(int *arr,int s,int e){
    int pivotindex=s;
    int pivotele=arr[s];

    int count=0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivotele){
            count++;
        }
    }
    
    int right=s+count;
    swap(arr[pivotindex],arr[right]);
    pivotindex=right;

    int i=s;
    int j=e;
   
    while(i < pivotindex && j > pivotindex){
        while(arr[i]<=pivotele){
            i++;
        }
        while(arr[j]>pivotele){
            j--;
        }
        if(i<pivotindex && j>pivotindex){
            swap(arr[i],arr[j]);
        }
    }
    return pivotindex;
}

void quicksort(int*arr,int s,int e){
    if(s>=e) return;

    int p=partition(arr,s,e);
    
    quicksort(arr,s,p-1);

    quicksort(arr,p+1,e);
}

int main(){
    int arr[]={8,4,5,1,9,4,1};
    int n=7;

    int s=0;
    int e=n-1;

    quicksort(arr,s,e);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}   