#include<iostream>
#include<vector>
using namespace std;
void hybrid_sort(vector<int>& arr,int start,int end,int k){
	int size=end-start+1;
	if(size<=1) 
		return;
	if(size<=k){
		for(int i=start+1;i<=end;i++){
			int key=arr[i],j=i-1;
			while(j>=start && arr[j]>key){
				arr[j+1]=arr[j];
				j--;
			}
			arr[j+1]=key;
		}
		return;
	}
	int min_idx=start;
	for(int i=start+1;i<=end;i++){
		if(arr[i]<arr[min_idx]) min_idx=i;
	}
	swap(arr[start],arr[min_idx]);
	hybrid_sort(arr,start+1,end,k);
}
int main(){
	vector<int> data={10,5,2,8,7,1,3,9,4,6};
	hybrid_sort(data,0,9,5);
	for(int x:data) 
		cout<<x<<" ";
}