//Write a program that takes balance of a user’s account as input. It should then ask the user how much
//amount he wants to withdraw from his account. The program should take this amount as input anddeduct from the balance. Similarly it should ask the user how much amount he wants to deposit in his
//account. It should take this amount as input and add to the balance. The program shall display the new
//balance after amount has been withdrawn and deposited.
//Sample Output: Welcome! Enter your balance: 1234
// Select an option:
//1. Withdraw Amount
//2. Deposit Amount
//3. Exit
//How much amount you want to withdraw from your account?
//Amount: 1233
//Your new balance is: 101
//How much amount you want to deposit in your account?
//Amount: 100
//Your new balance is: 201
//Thank you for using the system!
//Note: Your program should have a check on balance and amount being withdrawn. Amounts Greater
//than balance cannot be withdrawn i.e. balance cannot be negative.
#include<iostream>
using namespace std;
int main()
{
	int bal=0,  wtdramount=0, depamount=0, exit=0;
	 int selection;

 

cout<<" Menu"<<endl;



cout<<" 1 - Withdraw"<<endl;                       //basic layout from where user can select
                                                     // what operation he wants to from.

cout<<" 2 - Deposit "<<endl;

cout<<" 3 - Exit"<<endl;

cout<<" Enter selection: "<<endl;

// read the input

cin>>selection;
	 
	 switch(selection){
	 	case 1:
	 		cout<<"Enter the balance in your account. "<<endl;   //in first case user can withdraw money and he will 
	 		                                                     // get to his new balance.
	 cin>>bal;
	 		cout<<"enter the amount you want withdraw."<<endl;
	 		cin>>wtdramount;
	 		bal-=wtdramount;
	 		cout<<"Your new balance is:"<<bal;
	 		break;
	 			case 2:                                                   
	 				cout<<"Enter the balance in your account. "<<endl; // in second case user can deposit the amount 
	 				                                                   // and see his new balance.         
	 cin>>bal;
	 		cout<<"enter the amount you want deposit."<<endl;
	 		cin>>depamount;
	 		bal+=depamount;
	 			cout<<"Your new balance is:"<<bal;
	 			break;
	 					case 3:                                           // in third case user can exit from the proram.
	 		cout<<"you have exit the program.";
	 			break;
	 			
	 		
	 			
	 	
	 } 
	 system("pause");
	 return 0;
	
}
