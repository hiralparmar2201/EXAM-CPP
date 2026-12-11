#include<iostream>

using namespace std;

class rectangle 
{
	private:
		double length;
		double width;
		
	public:
		void setlength(double l)
		{
			length=l;
		}
		void setwidth(double w)
		{
			width=w;
		}
		double getlength()
		{
			return length;
		}
		double getwidth()
		{
			return width;
		}
		double calculatearea()
		{
			return length * width;
		}
};
int main()
{
	rectangle rect;
	
	rect.setlength(10.0);
	rect.setwidth(5.0);
	
	cout<<"Length : "<<rect.getlength()<<endl;
	cout<<"Width : "<<rect.getwidth()<<endl;
	
	cout<<"Area of rectangle : "<<rect.calculatearea()<<endl;
	
	return 0;
	
}
