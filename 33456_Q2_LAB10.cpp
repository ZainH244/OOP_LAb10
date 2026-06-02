#include<iostream>
#include<vector>
using namespace std;
void selection_sort_descending(vector<int>& arr){
	int n=arr.size();
	for(int i=0;i<n-1;i++){
		int max_idx=i;
		for(int j=i+1;j<n;j++){
			if(arr[j]>arr[max_idx])
				max_idx=j;
		}
		if(max_idx!=i)
			swap(arr[i],arr[max_idx]);
	}
}
int main(){
	vector<int> v={3,6,1,8,2,9,4};
	selection_sort_descending(v);
	for(int x:v) 
		cout<<x<<" ";
}