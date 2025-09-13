#include<iostream>
using namespace std;
class vehicle{
    public:
    	string make;
    	int model;
    	vehicle(string mak,int mod){
    		make=mak;
    		 model=mod;
		}
      displayInfo(){
    		cout<<"The Car is made in : "<<make<<endl;
    		cout<<"The model is : "<<model<<endl;
		}
};
class car: public vehicle {
	public:
      string engineType;
     car (string mak,int mod,string etype):vehicle(mak,mod),engineType(etype){
	 }
      void displayinfo(){
      	vehicle::displayInfo();
      	cout<<"The engine type is : "<<engineType;
      }
  };
  int main(){
  	vehicle V("japan",19);
  	V.displayInfo();
  	car C("us",25,"Deseil");
  	C.displayinfo();
  }


