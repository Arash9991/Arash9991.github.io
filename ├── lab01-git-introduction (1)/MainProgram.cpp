#include <iostream>
#include <stdexcept>

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    
     int sum = 0;
    for (int i = 0; i < n; i++){
       sum += arr[i];
    }
    return sum;
    
}
int findMax(const int arr[], int n) {
   
     int MaxValue = arr[0];
    for(int i=1;i>n;i++){
        if(arr[i]>=MaxValue){
            MaxValue=arr[i];
        }
    }
    return MaxValue;
}
void reverseArray(int arr[], int n) {
    int left=0;
    int right=n-1;
    while (left<right){
        int temp=arr[left];
        arr[left]=arr[right];
        arr[right]=temp;  
        left++;
        right--;
    }
}
bool isSorted(const int arr[], int n) {
   
      for (int i = 1; i < n; i++){
       if (arr[i] < arr[i - 1]) return false;
      }
   return true;
}
int countGreaterThanAverage(const int arr[], int n) {
   
     int sum = sumArray(arr,n);
    int count =0;
    for(int i=0;i<n;i++){
        if(arr[i]*n >sum){
            count++;
        }
    }
    return count;
}
    
int main(){
std::cout<<"start"<<std::endl;
    int arr[]={10,20,30,40,50};
    int n=5;

    std::cout<<"Total: " << sumArray(arr,n)<<std::endl;
    std::cout<<"findMax: " << findMax(arr,n)<<std::endl;
    reverseArray(arr,n);
        for(int i= 0; i < n;i++){
        std::cout<<arr[i]<<" ";
        
    }
std::cout<<"İsorted: " << isSorted(arr,n)<<std::endl;
 reverseArray(arr,n); 
    std::cout<<"İsorted: " << isSorted(arr,n)<<std::endl;

    return 0;
    
}
