#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void binary_insertion_sort(vector<int>& arr){
	int n=arr.size();
	int comparisons=0;
	for(int i=1;i<n;i++){
		int key=arr[i];
		auto it=lower_bound(arr.begin(),arr.begin()+i,key);
		comparisons+=(i>0)?1:0; // Simplified count for lower_bound log n
		int pos=distance(arr.begin(),it);
		for(int j=i-1;j>=pos;j--){
			arr[j+1]=arr[j];
		}
		arr[pos]=key;
	}
	cout<<"Binary Insertion Comparisons: "<<comparisons<<endl;
}

int main(){
	vector<int> data(20);
	for(int i=0;i<20;i++) data[i]=20-i;
	binary_insertion_sort(data);
}

//Explanation: The complexity remains O(n^2) because while finding the position takes O(log n), shifting the elements still takes O(n) in the worst case for each of the n elements