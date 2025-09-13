#include<iostream>
using namespace std;
class student{
	string name;
	int rollno;
	double marks;
	char grade;
	public:
		student (string n,int R,double M){	
		name=n;
		rollno=R;
		marks=M;
		}
	 void calculateGrade(){
		if(marks>=90 && marks<=100){
			grade='A';
		}
		else if(marks>=80 && marks<=90){
			grade='B';
		}
		else if(marks>=70 && marks<=80){
			grade='C';
		}
		else if(marks<70){
			grade='F';
		}
		else{
			cout<<"Wrong input";
		}
		   }
		void displayInfo(){
			cout<<"The student name is : "<<name<<endl;
            cout<<"The student rollno is : "<<rollno<<endl;
			cout<<"The student marks are : "<<marks<<endl;
			cout<<"The student Grade is : "<<grade<<endl;		
		}
		};
		int main(){
		student s1("Rohit",1,99);
		student s2("Ram",2,65);
		s1.calculateGrade();
		s1.displayInfo();
		s2.calculateGrade();
		s2.displayInfo();
		}
