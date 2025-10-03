#include<iostream>
using namespace std;

class Elevator
{
	int topFloor;
	int groundFloor;
	bool OnOff;
	bool works;
	int position;
public:
	Elevator(int ground, int top);
	void onOff(); // вкл выкл
	void setPosition(int); // установка этажа
	int GetPosition()const;
	void Call();
	void Print()const;
};
Elevator::Elevator(int ground, int top)
{
	groundFloor = ground;
	topFloor = top;
	OnOff = false; // выкл
	works = false; // не работает
	position = 0;
}
void Elevator::onOff()
{
	OnOff = !OnOff;
}
void Elevator::setPosition(int position)
{
	this->position = position;
}
int Elevator::GetPosition()const
{
	/*this->position = 1000;*/ // error
	return position;
}
void Elevator::Call()
{
	cout << "¬ведите этаж от " << groundFloor << " до " << topFloor << endl;
	cin >> position;
	cout << "“екуща€ позици€  = " << position << endl;
}
void Elevator::Print() const
{
	cout << "groundFloor " << groundFloor << "\ttopFloor " << topFloor << "\tOnOff " << OnOff << "\tworks " << works << "\tposition " << position << endl;
}

int main()
{
	setlocale(0, "ru");
	Elevator el(1, 10);
	el.onOff();
	el.Call();
	el.Print();

}

