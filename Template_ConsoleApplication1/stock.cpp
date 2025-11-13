#include"stock.h"

stock::stock(string n, double p) : name(n), price(p) {};

stock::~stock() {};

double stock::getprice() const { return price; }

string stock::getname() const { return name; }

bool stock::operator<(const stock& other) const { return this->price < other.price; }

bool stock::operator>(const stock& other) const { return this->price > other.price; }

ostream& operator<<(ostream& os, const stock& other)
{
	os << other.name << "(" << other.price << ")" << endl;
	return os;
}

