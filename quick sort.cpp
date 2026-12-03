#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>&arr,int low,int high){
	int pivot=arr[high];
	int i=low-1;
	for(int j=low;j<high;j++){
		if(pivot>arr[j]){
			i++;
			swap(arr[i],arr[j]);
		}}
		swap(arr[i+1],arr[high]);
		return i+1;
}
void quicksort(vector<int>&arr,int low,int high){
	if(low<high){
		int p=partition(arr,low,high);
		quicksort(arr,low,p-1);
		quicksort(arr,p+1,high);
	}
}
int main(){
	vector<int> arr={10,5,7,3,2,1,9};
	quicksort(arr,0,arr.size()-1);
	for(int x:arr){
		cout<<x<<" ";
	}
}
