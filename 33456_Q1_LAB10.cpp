#include<iostream>
#include<vector>
using namespace std;
void selection_sort(vector<int>& arr){
	int n=arr.size();
	for(int i=0;i<n-1;i++){
		int min_idx=i;
		for(int j=i+1;j<n;j++){
			if(arr[j]<arr[min_idx])
				min_idx=j;
		}
		/*
		Pass 0: i=0, min_idx=1 (val=10). Swap arr[0], arr[1]. Array: [10, 29, 14, 37, 13]
		Pass 1: i=1, min_idx=4 (val=13). Swap arr[1], arr[4]. Array: [10, 13, 14, 37, 29]
		Pass 2: i=2, min_idx=2 (val=14). No swap needed. Array: [10, 13, 14, 37, 29]
		Pass 3: i=3, min_idx=4 (val=29). Swap arr[3], arr[4]. Array: [10, 13, 14, 29, 37]
		*/
		if(min_idx!=i)
			swap(arr[i],arr[min_idx]);		
		cout<<"Pass "<<i<<": ";
		for(int x:arr) 
			cout<<x<<" ";
		cout<<endl;
	}
}
int main(){
	vector<int> data={29,10,14,37,13};
	selection_sort(data);
}