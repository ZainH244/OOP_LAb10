#include<iostream>
#include<vector>
#include<string>
using namespace std;
struct student{
	string name;
	double gpa;
	int year;
};
void insertion_sort_students(vector<student>& arr,int mode){
	int n=arr.size();
	for(int i=1;i<n;i++){
		student key=arr[i];
		int j=i-1;
		auto cmp=[&](){
			if(mode==1) 
				return key.gpa>arr[j].gpa;
			if(mode==2){
				if(key.year!=arr[j].year) return key.year<arr[j].year;
				return key.gpa>arr[j].gpa;
			}
			return key.name<arr[j].name;
		};

		while(j>=0 && cmp()){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
	}
}
int main(){
	vector<student> s={
		{"Zain",3.8,2024},
		{"Aliya",3.9,2024},
		{"Hassan",3.5,2023}
	};
	insertion_sort_students(s,1);
	for(const auto& stud:s){
		cout<<"Name: "<<stud.name<<", GPA: "<<stud.gpa<<", Year: "<<stud.year<<endl;
	}
}