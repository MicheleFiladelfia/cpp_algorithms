#include <vector>
#include <iostream>

using namespace std;

int selectpivot(vector<int> &arr, int start, int end){
    int pivot = arr[end];

    int pvtidx = start;
    
    for(int i = start ; i < end; i++){
        if(arr[i] <= pivot){
            int temp = arr[i];
            arr[i] = arr[pvtidx];
            arr[pvtidx] = temp;
            pvtidx++;
        }
    }


    int temp = arr[end];
    arr[end] = arr[pvtidx];
    arr[pvtidx] = temp;

    return pvtidx;
}

void quicksort(vector<int> &arr, int start, int end){
    if(start < end && start >= 0){
        int pvt = selectpivot(arr, start, end);
        quicksort(arr, start, pvt - 1);
        quicksort(arr, pvt + 1, end);
    }
}

int main(){
    vector<int> arr = {1,4,5,1,12,51,2,6,16,7};
    quicksort(arr, 0, arr.size()-1);
    for(auto x : arr){
        cout<<x<<" ";
    }

    cout<<endl;
    return 0;
}