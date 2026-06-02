#include<iostream>
#include<vector>
#include<string>
#include<functional>
using namespace std;
template<typename t,typename compare>
void insertion_sort_generic(vector<t>& arr,compare cmp){
	int n=arr.size();
	for(int i=1;i<n;i++){
		t key=arr[i];
		int j=i-1;

		while(j>=0 && cmp(key,arr[j])){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
	}
}
int main(){
	vector<int> v1={5,2,8,1,9};
	insertion_sort_generic(v1,less<int>());
	cout<<"Integers Ascending: ";
	for(int x:v1) 
		cout<<x<<" ";
	cout<<endl;
	vector<string> v2={"banana","apple","cherry","date"};
	insertion_sort_generic(v2,greater<string>());
	cout<<"Strings Descending: ";
	for(string s:v2) 
		cout<<s<<" ";
	cout<<endl;
	vector<pair<int,string>> v3={{2,"banana"},{1,"apple"},{2,"apple"}};
	auto cmp=[](pair<int,string> a,pair<int,string> b){
		if(a.first!=b.first) 
			return a.first<b.first;
		return a.second<b.second;
	};
	insertion_sort_generic(v3,cmp);
	cout<<"Pairs (Int asc, String asc): ";
	for(auto p:v3) 
		cout<<"{"<<p.first<<", "<<p.second<<"} ";
	cout<<endl;
}