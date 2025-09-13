   #include<iostream>
   using namespace std;
   class student{
   	private:
   	int rollNumber;
   	public:
   	void setRollnum(int rollno){
   		 rollNumber=rollno;
	   }
	int getRollnum(){
		return rollNumber;
	}   
   };
   int main(){
   	student s1;
   	s1.setRollnum(1);
   	cout<<"You roll no is : "<<s1.getRollnum();
	   }

