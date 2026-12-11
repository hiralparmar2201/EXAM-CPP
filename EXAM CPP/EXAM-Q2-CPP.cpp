#include<iostream>
#include<string>
using namespace std;

class employe
{
	private:
		string name;
		double salary;
		string designation;
		
	public:
		void setname(string n)
		{
			name=n;
		}
		void setsalary(double s)
		{
			salary=s;
		}
		void setdesignation(string d)
		{
			designation=d;
		}
		string getname()
		{
			return name;
		}
		double getsalary()
		{
			return salary;
		}
		string getdesignation()
		{
			return designation;
		}
};
int main()
{
	employe emp;
	
	emp.setname("Rahul");
	emp.setsalary(45000);
	emp.setdesignation("Software developer");
	
	cout<<"--------EMPLOYEE DETAILS--------"<<endl;
	
	cout<<"\nEmployee Name : "<<emp.getname()<<endl;
	cout<<"Designation   : "<<emp.getdesignation()<<endl;
	cout<<"salary        : "<<emp.getsalary()<<endl;
	
	return 0;
}

