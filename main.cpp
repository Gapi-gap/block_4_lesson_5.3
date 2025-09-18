#include<iostream>
#include<string>

class Figure
{
public:
	Figure(int sides)
		:sides_(sides)
	{
	}

	virtual bool Check()
	{
		if (sides_ == 0)
			return true;
		return false;
	}


	virtual void PrintInfo()
	{
		std::cout << NameFigure()<<std::endl;
		if (Check())
			std::cout << "Правильная\n";
		else
			std::cout << "Неправильная\n";
		std::cout << "Количество сторон: " << sides_ << std::endl;
		std::cout << std::endl;
	}

	virtual std::string NameFigure()
	{
		return "Фигура:";
	}


private:
	int sides_;
};

class Triagle :public Figure
{
public:
	Triagle(int a,int b,int c,int A,int B,int C) : Figure(3)
	{ 
		a_ = (a);
		b_ = (b);
		c_ = (c);
		A_ = (A); 
		B_ = (B); 
		C_ = (C);
	}

	int QtySiges()
	{
		int count = 0;
		if (a_ >= 1)
			count++;
		if (b_ >= 1)
			count++;
		if (c_ >= 1)
			count++;
		return count;
	}

	std::string InfoSiges()
	{
		return "Стороны: а = " + std::to_string(a_) + ", b = " + std::to_string(b_) + ", c = " + std::to_string(c_);
	}

	std::string InfoAngles()
	{
		return "Углы: A = " + std::to_string(A_) + ", B = " + std::to_string(B_) + ", C = " + std::to_string(C_);
	}

	std::string NameFigure()override
	{
		return "Треугольник";
	}

	bool Check() override
	{
		if (A_ + B_ + C_ == 180 && QtySiges() == 3)
			return true;
		return false;
	}

	void PrintInfo()override
	{
		std::cout << NameFigure() << std::endl;
		if (Check())
			std::cout << "Правильная\n";
		else
			std::cout << "Неправильная\n";
		std::cout << "Количество сторон: " << QtySiges() << std::endl;
		std::cout << InfoSiges() << std::endl;
		std::cout << InfoAngles() << std::endl;
		std::cout << std::endl;
	}


protected:
	int a_, b_, c_;
	int A_, B_, C_;
};

class RightTriangle :public Triagle
{
public:
	RightTriangle(int a,int b, int c, int A,int B):Triagle(a,b,c,A,B,90)
	{ }

	bool Check()override
	{
		if ( C_ == 90 && Triagle::Check())
			return true;
		return false;
	}

		std::string NameFigure()override
		{
			return "Прямоугольный треугольник";
		}
};

class IsoscelesTriangle : public Triagle
{
public:
	IsoscelesTriangle(int a,int b,int A,int B):Triagle(a,b,a,A,B,A)
	{ }

	bool Check()override
	{
		if (a_==c_ && A_==C_ && Triagle::Check())
			return true;
		return false;
	}

	std::string NameFigure()override
	{
		return "Равнобедренный треугольник";
	}

};
class EquilateralTriangle : public Triagle
{
public:
	EquilateralTriangle(int a):Triagle(a,a,a,60,60,60)
	{ }

	bool Check()override
	{
		if (a_ == b_ && a_==c_ && A_==C_ &&A_==B_ && Triagle::Check())
			return true;
		return false;
	}

	std::string NameFigure()override
	{
		return "Равносторонний треугольник";
	}
};

class Quadrilateral :public Figure
{
public:
	Quadrilateral(int a, int b, int c,int d, int A, int B, int C,int D) : Figure(4)
	{
		a_ = (a);
		b_ = (b);
		c_ = (c);
		d_ = (d);
		A_ = (A);
		B_ = (B);
		C_ = (C);
		D_ = (D);
	}

	int QtySiges()
	{
		int count = 0;
		if (a_ >= 1)
			count++;
		if (b_ >= 1)
			count++;
		if (c_ >= 1)
			count++;
		if (d_ >= 1)
			count++;
		return count;
	}

	std::string InfoSiges()
	{
		return "Стороны: а = " + std::to_string(a_) + ", b = " + std::to_string(b_) + ", c = " + std::to_string(c_) + ", d = " + std::to_string(d_);;
	}

	std::string InfoAngles()
	{
		return "Углы: A = " + std::to_string(A_) + ", B = " + std::to_string(B_) + ", C = " + std::to_string(C_) + ", D = " + std::to_string(D_);
	}

	std::string NameFigure()override
	{
		return "Четырехугольник";
	}

	bool Check() override
	{
		if (A_ + B_ + C_ + D_ == 360 && QtySiges() == 4)
			return true;
		return false;
	}

	void PrintInfo()override
	{
		std::cout << NameFigure() << std::endl;
		if (Check())
			std::cout << "Правильная\n";
		else
			std::cout << "Неправильная\n";
		std::cout << "Количество сторон: " << QtySiges() << std::endl;
		std::cout << InfoSiges() << std::endl;
		std::cout << InfoAngles() << std::endl;
		std::cout << std::endl;
	}
protected:
	int a_, b_, c_, d_;
	int A_, B_, C_, D_;
};

class Parallelogram :public Quadrilateral
{
public:
	Parallelogram(int a,int b,int A,int B):Quadrilateral(a,b,a,b,A,B,A,B)
	{ }

	bool Check()override
	{
		if (a_ == c_ && b_ == d_ && A_ == C_ && B_ == D_ && Quadrilateral::Check())
			return true;
		return false;
	}

	std::string NameFigure()override
	{
		return "Параллелограмм";
	}
};

class Rhombus :public Parallelogram
{
public:
	Rhombus(int a, int A, int B) :Parallelogram(a,a,A,B)
	{
	}

	bool Check()override
	{
		if (a_==b_ && a_==c_ && a_==d_ && A_==C_ && B_==D_ && Quadrilateral::Check())
			return true;
		return false;
	}

	std::string NameFigure()override
	{
		return "Ромб";
	}
};

class Rectangle :public Parallelogram
{
public:
	Rectangle(int a, int b) :Parallelogram(a, b, 90,90)
	{
	}

	bool Check()override
	{
		if (A_==90 && B_==90 && C_==90 && D_==90 && a_ ==c_ && d_ == b_ && Quadrilateral::Check())
			return true;
		return false;
	}

	std::string NameFigure()override
	{
		return "Прямоугольник";
	}
};

class Square :public Rectangle
{
public:
	Square(int a) :Rectangle(a,a)
	{
	}

	bool Check()override
	{
		if (A_ == 90 && B_ == 90 && C_ == 90 && D_ == 90 && a_ == c_ && a_ == b_ && a_ ==d_ && Quadrilateral::Check())
			return true;
		return false;
	}

	std::string NameFigure()override
	{
		return "Квадрат";
	}
};

int main()
{
	setlocale(LC_ALL, "ru");

	Figure figure(0);
	figure.PrintInfo();

	Triagle triagle(10,20,30,50,60,70);
	Figure* ptr = &triagle;
	ptr->PrintInfo();
	RightTriangle rightTriangle(10, 20, 45, 45, 45);
	ptr = &rightTriangle;
	ptr->PrintInfo();
	IsoscelesTriangle isoscelesTriangle(10, 20, 55, 70);
	ptr = &isoscelesTriangle;
	ptr->PrintInfo();
	EquilateralTriangle equilateralTriangle(20);
	ptr = &equilateralTriangle;
	ptr->PrintInfo();

	Quadrilateral Quadrilateral(10, 20, 30, 35, 60, 120, 45, 135);
	ptr = &Quadrilateral;
	ptr->PrintInfo();

	Parallelogram parallelogram(10, 20, 60, 120);
	ptr = &parallelogram;
	ptr->PrintInfo();
	Rhombus rhombus(10, 45, 135);
	ptr = &rhombus;
	ptr->PrintInfo();
	Rectangle rectangle(10, 20);
	ptr = &rectangle;
	ptr->PrintInfo();
	Square square(10);
	ptr = &square;
	ptr->PrintInfo();
	return EXIT_SUCCESS;
}