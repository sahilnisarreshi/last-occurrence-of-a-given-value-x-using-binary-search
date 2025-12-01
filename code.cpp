#include<iostream>
using namespace std ;
int main (){
    int arr[]={1,2,3,3,4,4,4,5};
    int n=8;
    int x = 3;
    int low = 0;
    int high = 20;
    bool flag = false;
    while(low<=high){
        int mid = low + (high - low )/2;
        if(arr[mid] == x ){
            if(arr[mid]!=arr[mid+1]){
                flag = true;
                cout<<mid;
                break;
            }
            else {
                low = mid + 1;
            }
        }
        else if (arr[mid] > x) high = mid - 1 ;
        else low = low + 1;
    }
    if(flag == false) cout<<-1;
}