#include <iostream>
#include <vector>
using namespace std;

void quicksort(vector<int>&arr,int start,int end){
    if(start>=end) return;
    int pivot=end;
    int i=start-1;
    int j=start;

    while(j<pivot){
        if(arr[j]<arr[pivot]){
            ++i;
            swap(arr[i],arr[j]);
        }
        j++;
    }
    ++i;
    swap(arr[i],arr[pivot]);
    quicksort(arr,start,i-1);
    quicksort(arr,i+1,end);
}

int main(){
    vector<int>arr={2,1,3,4,6,7,5,8};
    quicksort(arr,0,arr.size()-1);

    cout << "Sorted array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}