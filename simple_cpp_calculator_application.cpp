/*
Program Description:
 This program is a simple calculator implemented in C++.
 It supports arithmetic and advanced mathematical operations
 on two integer inputs.
 Language: C++
 */

#include<iostream>
#include<cmath>
#include<cstdlib>
using namespace std;
int main()
{
	// variables declaration 
 string user_name;
 char user_answer='y' ;
 
 //Welcome message
 
 cout<<"Please enter your name.\n";
 getline(cin, user_name);
 cout<<"============================\n";
 cout<<"Hi,("<<user_name<<")!Lets start calculating."<<endl;
 cout<<"============================\n";
 
 // Main loop: continues as long as the user wants
 
 
   while (user_answer == 'y' || user_answer == 'Y') 
   {
        int a, b;
        char op;
 
      cout<<" Please enter the first integer.\n";
       cin>>a;
      cout<<"Please enter the second integer.\n";
       cin>>b ;
      cout<<"Please enter the operation required(+,-,*,/,^).\n";
       cin>> op;
      cout<<"=============================\n";
      
      
     // Perform calculation using switch-case
       
	 switch(op)
     {
	   case'+':
	     cout<<"The result ="<< a+b<<endl;
 		break;
	   case'-':
 		cout<<"The result ="<< a-b<<endl;
 		break;
 	   case'*':
 		cout<<"The result ="<< a*b<<endl;
 		break;
 	   case'/' :
 		  if (b != 0)
           
           	cout << "The result = " << (double)a / b << endl;
		   
		  else
           cout << "Error: Division by zero." << endl;
         break;
	  case'^' :
 		cout<<"The result ="<< pow(a,b)<<endl;
 		break;
	  default:
 	    cout<<"Invalid operation";
 	    break;
   }

     // Ask user if they want another calculation

   cout<<"Thanks for using Still Becoming Calculator!"<<user_name<<endl;
   cout<<"========================"<<endl;
   cout<<"Do you want to perform another calculation? (y/n):" <<endl;
   cin>>user_answer; 
      
      
    // Handle user response
   if(user_answer== 'y'||user_answer=='Y')
    {
   	 cout << "Let's do math!" << endl;
    }
   
   else if (user_answer == 'n' || user_answer == 'N') 
    {
     cout << "Thank you, " << user_name << "! See you later!" << endl;
    } 
   else
    {
    cout << "Invalid input. Exiting the program." << endl;
    }
    
   }
        
 
   return 0;

}
