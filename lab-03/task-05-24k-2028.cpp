#include<iostream>
using namespace std;
class student{
	string message;
	public:
    student(string mess){
    	message=mess;
	}
	void display(){
		cout<<"The message is : "<<message;
	}
};
int main(){
	student S("The car is Black");
	S.display();
}
