#include<iostream>
using namespace std;
class calculator{
	int num1,num2;
	public:
	void setnumbers(int no1,int no2){
		num1=no1;
	    num2=no2;
	}
	int add(){
		int sum=0;
		sum=num1+num2;
		return sum;
	}
};
int main(){
	calculator C;
	C.setnumbers(3,4);
	C.add();
	cout<<"The sum is : "<<C.add();
}
