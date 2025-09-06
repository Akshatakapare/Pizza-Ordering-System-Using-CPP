#include<iostream>
#include<cmath>

using namespace std;

int main(){

cout<<"Hello, welcome to the APP"<<endl;
cout<<" "<<endl;

cout<<"Please create a new account"<<endl;
cout<<"choose a username:"<<endl;
string user;
getline(cin,user);

cout<<""<<endl;
cout<<"Choose a password:"<<endl;
string pass;
getline(cin,pass);

cout<<""<<endl;
cout<<"Please enter your information"<<endl;
cout<<"Username:"<<endl;
string username;
getline(cin,username);
cout<<"password:"<<endl;
string password;
getline(cin,password);

while(username!= user|| password!=pass){
cout<<"Wrong username or Password please try again"<<endl;
cout<<"Username:"<<endl;
getline(cin,username);
cout<<"password:"<<endl;
getline(cin,password);
}

cout<<""<<endl;
cout<<"Welcome to the app"<<endl;
double balance = 500.00;
cout<<"your balance is"<<" "<<balance<<""<<"rupees"<<endl;
cout<<"would you like to add money to your balance"<<endl;

string q1;
getline(cin,q1);
if(q1=="yes"){
cout<<"Hou much money you want to add:"<<endl;
double add;
cin>>add;
cout<<"Your new balance is"<<balance+add<<endl;
}
else{
cout<<"Alright!"<<endl;
}

cout<<""<<endl;
cout<<"would you like a pizza today?"<<endl;
string q2;
getline(cin,q2);

if(q2=="yes"){
	cout<<"Please which pizza you want"<<endl;
	string pizzatype[]={"cheese pizza","panir pizza","chicken and cheese pizza","onion pizza"};
	double pizzaprices[]={140.00,180.00,210.00,120.00};
	
	cout<<"1. "<<pizzatype[0]<<"--"<<pizzaprices[0]<<"rupees"<<endl;
	cout<<"2. "<<pizzatype[1]<<"--"<<pizzaprices[1]<<"rupees"<<endl;
	cout<<"3. "<<pizzatype[2]<<"--"<<pizzaprices[2]<<"rupees"<<endl;
	cout<<"4. "<<pizzatype[3]<<"--"<<pizzaprices[3]<<"rupees"<<endl;
	
	cout<<"Your choice:"<<endl;
	int q3;
	cin>>q3;
	
	while(q3>4||q3<1){
		cout<<"this is not a valid input please try again:"<<endl;
		cin>>q3;
	}
	
	if(q3==1){
		cout<<"you have order a"<<""<<pizzatype[0]<<endl;
		cout<<"The total of your order is"<<pizzaprices[0]<<endl;
		cout<<"You have"<<balance-pizzaprices[0]<<endl;
	}
	else if(q3==2){
		cout<<"you have order a"<<pizzatype[1]<<endl;
		cout<<"The total of your order is"<<pizzaprices[1]<<endl;
		cout<<"You have"<<balance-pizzaprices[1]<<endl;
	}
	else if (q3==3){
		cout<<"you have order a"<<pizzatype[2]<<endl;
		cout<<"The total of your order is"<<pizzaprices[2]<<endl;
		cout<<"You have"<<balance-pizzaprices[2]<<endl;
	}
	else if (q3==4){
		cout<<"you have order a"<<pizzatype[3]<<endl;
		cout<<"The total of your order is"<<pizzaprices[3]<<endl;
		cout<<"You have"<<balance-pizzaprices[3]<<endl;
	}
}

	else{
	cout<<"Have a good day!!"<<endl;
	}

return 0;
}
