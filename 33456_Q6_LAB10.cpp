#include<iostream>
#include<vector>
using namespace std;
struct card{
	int value;
	char suit;
};
void stable_selection_sort(vector<card>& arr){
	int n=arr.size();
	for(int i=0;i<n-1;i++){
		int min_idx=i;
		for(int j=i+1;j<n;j++){
			if(arr[j].value<arr[min_idx].value) 
				min_idx=j;
		}
		card min_val=arr[min_idx];
		while(min_idx>i){
			arr[min_idx]=arr[min_idx-1];
			min_idx--;
		}
		arr[i]=min_val;
	}
}
int main(){
	vector<card> cards={{5,'H'},{3,'D'},{5,'D'},{1,'C'}};
	stable_selection_sort(cards);
	for(auto c:cards) 
		cout<<"("<<c.value<<","<<c.suit<<") ";
}