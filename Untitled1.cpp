#include<iostream>
using namespace std ;
int number_of_subject;
float total_quality_points=0 ;
int total_credit = 0;
int counter =0;
void no_subjects()
{  
int i  = 0; 
int a ;
while( i ==0)
{
cout << "Enter Number of Courses : ";
	cin >> a;
	if (a > 0)
	{
	number_of_subject = a;
	i++;	
	}
	else 
	cout << "Zeors And Negetive Numbers are NoT ALLOWED";	
}
}

void intake()
{ 
int credit ;
float marks ;
float points;
for (int i =0 ; i <number_of_subject; )
{   
	cout << "Enter Your Credit Hours for " 
	<<  " course " <<i+1 <<" : " ;
	
	cin >> credit;
	if (credit >0 )
	{
	total_credit =total_credit+ credit;
	cout << "Enter Your marks  for " 
	<<  " course  "<< i+1 <<"  in Decimal Points:  ";
	cin >> marks;
	
	while(marks <= 0)
	{   
	cout <<"zero and Negetive Values are Not allowed" <<endl;
	cout <<"Enter marks again Bro  :" ;
	cin >> marks;
	}
    points = credit*marks;
	total_quality_points = total_quality_points + points;
	i++;
	} 
    else 
	cout << "zero and Negetive Values are Not allowed " <<endl;	
}
	
}
  void GPA()
  { 
  	float gpa = total_quality_points/total_credit;
  	cout << "Your GPA is " << gpa;
  } 

int main ()
{
no_subjects();
intake();
GPA();
return 0;
}
