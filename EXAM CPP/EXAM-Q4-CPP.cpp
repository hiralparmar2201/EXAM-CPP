#include<iostream>
#include<string>
using namespace std;

class shape
{
	private:
		string color;
		double area;
	protected:
		void setarea(double a)
		{
			area=a;
		}
	public:
		void setcolor(string c)
		{
			color=c;
		}
		string getcolor()
		{
			return color;
		}
		double getarea()
		{
			return area;
		}
		virtual void calculatearea()=0;
		
		virtual void display()
		{
			cout<<"Shaoe color : "<<color<<",area : "<<area<<endl;
		}
};
class circle:public shape
{
	private:
		double radius;
		
	public:
		void setradius(double r)
		{
			radius=r;
		}
		void calculatearea()
		{
			setarea(3.14*radius*radius);
		}
		void display()
		{
			cout<<"------CIRCLE DETAILS-------"<<endl;
			cout<<"Color 	: "<<getcolor()<<endl;
			cout<<"Radius	: "<<radius<<endl;
			cout<<"Area	: "<<getarea()<<endl;
		}
};
class rectangle:public shape
{
	private:
		double length;
		double width;
	public:
		void setdimensions(double l,double w)
		{
			length=l;
			width=w;
		}
		void calculatearea()
		{
			setarea(length*width);
		}
		void display()
		{
			cout<<"-----RECTANGLE DETAILS-----"<<endl;
			cout<<"Color 	: "<<getcolor()<<endl;
			cout<<"Length	: "<<length<<"\nwidth   : "<<width<<endl;
			cout<<"Area	: "<<getarea()<<endl;
		}
};
int main()
{
	circle c;
	
	c.setcolor("red");
	c.setradius(5);
	c.calculatearea();
	
	rectangle r;
	
	r.setcolor("blue");
	r.setdimensions(10,4);
	r.calculatearea();
	
	shape*shapes[2];
	shapes[0]=&c;
	shapes[1]=&r;
	
	for(int i=0;i<2;i++)
	{
		shapes[i]->display();
		cout<<endl;
	}
	return 0;
}
