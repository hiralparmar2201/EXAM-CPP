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
};
int main()
{
	circle c;
	rectangle r;
	
	c.setcolor("red");
	c.setradius(5);
	c.calculatearea();
	
	r.setcolor("blue");
	r.setdimensions(10,4);
	r.calculatearea();
	
	cout<<"--------CIRCLE--------"<<endl;
	cout<<"\nCircle color : "<<c.getcolor()<<endl;
	cout<<"Circle area  : "<<c.getarea()<<endl;
	
	cout<<"\n======================"<<endl;
	cout<<"\n------RECTANGLE-------"<<endl;
	
	cout<<"\nRectangle color : "<<r.getcolor()<<endl;
	cout<<"Rectangle area  : "<<r.getarea()<<endl;
	
	return 0;
	
}

