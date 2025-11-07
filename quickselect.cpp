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

int quickselect(vector<int> &arr, int start, int end, int k){
    if(start == end) return arr[start];
    if(start < end && start >= 0){
        int pvt = selectpivot(arr, start, end);
        if(pvt == k) return arr[pvt];
        
        if(pvt > k)
            return quickselect(arr, start, pvt - 1, k);
        else 
            return quickselect(arr, pvt + 1, end, k);
    }

    return -1;
}

int main(){
    vector<int> arr = {1,4,5,1,12,51,2,6,16,7};
    cout<<quickselect(arr, 0, arr.size()-1, 9)<<endl;
    for(int x : arr){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}