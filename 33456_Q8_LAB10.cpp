#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>
using namespace std;
void measure_nearly_sorted(int k){
	int n=1000;
	vector<int> data(n);
	iota(data.begin(),data.end(),1);
	for(int i=0;i<k;i++) 
		swap(data[rand()%n],data[rand()%n]);
	long long ins_cmp=0;
	vector<int> ins_data=data;
	for(int i=1;i<n;i++){
		int key=ins_data[i],j=i-1;
		while(j>=0 && (++ins_cmp,ins_data[j]>key)){
			ins_data[j+1]=ins_data[j];
			j--;
		}
		ins_data[j+1]=key;
	}
	cout<<"K="<<k<<" , Insertion Comp: "<<ins_cmp<<" , Selection Comp: "<<n*(n-1)/2<<endl;
}
int main(){
	for(int k:{0,5,10,50,100,500}) measure_nearly_sorted(k);
}