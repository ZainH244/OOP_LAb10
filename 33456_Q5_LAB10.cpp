#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>
using namespace std;
struct results{
	long long cmp;
	long long ops;
};
results run_selection(vector<int> arr){
	long long c=0,s=0;
	int n=arr.size();
	for(int i=0;i<n-1;i++){
		int m=i;
		for(int j=i+1;j<n;j++){
			c++;
			if(arr[j]<arr[m]) 
				m=j;
		}
		if(m!=i){ 
			swap(arr[i],arr[m]); s++; }
	}
	return {c,s};
}
results run_insertion(vector<int> arr){
	long long c=0,sh=0;
	int n=arr.size();
	for(int i=1;i<n;i++){
		int k=arr[i],j=i-1;
		while(j>=0){
			c++;
			if(arr[j]>k){
				arr[j+1]=arr[j];
				sh++;
				j--;
			}
			else 
				break;
		}
		arr[j+1]=k;
	}
	return {c,sh};
}
int main(){
	vector<int> sorted(15),reversed(15),random={5,2,9,1,15,6,11,4,8,12,3,7,14,10,13};
	iota(sorted.begin(),sorted.end(),1);
	reversed=sorted;
	reverse(reversed.begin(),reversed.end());
	auto s1=run_selection(sorted); auto i1=run_insertion(sorted);
	auto s2=run_selection(reversed); auto i2=run_insertion(reversed);
	auto s3=run_selection(random); auto i3=run_insertion(random);
	cout<<"Sorted: Sel "<<s1.cmp<<"/"<<s1.ops<<" , Ins "<<i1.cmp<<"/"<<i1.ops<<endl;
	cout<<"Reversed: Sel "<<s2.cmp<<"/"<<s2.ops<<" , Ins "<<i2.cmp<<"/"<<i2.ops<<endl;
	cout<<"Random: Sel "<<s3.cmp<<"/"<<s3.ops<<" , Ins "<<i3.cmp<<"/"<<i3.ops<<endl;
}