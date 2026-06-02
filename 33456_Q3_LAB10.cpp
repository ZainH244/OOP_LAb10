#include<iostream>
#include<vector>
using namespace std;
void insertion_sort(vector<int>& arr){
	int n=arr.size();
	for(int i=1;i<n;i++){
		int key=arr[i];
		int j=i-1;
		/*
		Pass 1: key=3. Shift 8. Array: [3, 8, 7, 1, 5]
		Pass 2: key=7. Shift 8. Array: [3, 7, 8, 1, 5]
		Pass 3: key=1. Shift 8, 7, 3. Array: [1, 3, 7, 8, 5]
		Pass 4: key=5. Shift 8, 7. Array: [1, 3, 5, 7, 8]
		*/
		while(j>=0 && arr[j]>key){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
		cout<<"Pass "<<i<<": ";
		for(int x:arr) 
			cout<<x<<" ";
		cout<<endl;
	}
}
int main(){
	vector<int> data={8,3,7,1,5};
	insertion_sort(data);
}