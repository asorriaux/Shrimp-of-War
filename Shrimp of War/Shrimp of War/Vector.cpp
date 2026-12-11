#include "Vector.hpp"

Vector2 operator +(const Vector2 a, const Vector2 b)
{
	Vector2 temp;
	 temp.x = a.x + b.x;
	 temp.y = a.y + b.y;
	 return temp;
}

Vector2 operator -(const Vector2 a, const Vector2 b)
{
	Vector2 temp;
	temp.x = a.x - b.x;
	temp.y = a.y - b.y;
	return temp;
}

Vector2 operator /(const Vector2 a, const Vector2 b)
{
	Vector2 temp;
	temp.x = a.x / b.x;
	temp.y = a.y / b.y;
	return temp;
}

Vector2 operator *(const Vector2 a, const Vector2 b)
{
	Vector2 temp;
	temp.x = a.x * b.x;
	temp.y = a.y * b.y;
	return temp;
}

bool operator ==(const Vector2 a, const Vector2 b)
{
	return (a.x == b.x) && (a.y == b.y) ;
}

bool operator !=(const Vector2 a, const Vector2 b)
{
	return (a.x != b.x) && (a.y != b.y);
}

bool operator <(const Vector2 a, const Vector2 b) 
{
	return (a.x < b.x) && (a.y < b.y);;
}

bool operator >(const Vector2 a, const Vector2 b)
{
	return (a.x > b.x) && (a.y > b.y);
}

bool operator <=(const Vector2 a, const Vector2 b)
{
	return (a.x <= b.x) && (a.y <= b.y);
}

bool operator >=(const Vector2 a, const Vector2 b)
{
	return (a.x >= b.x) && (a.y >= b.y);
}


Vector2 operator +(const Vector2 a, float b)
{
	Vector2 temp;
	temp.x = a.x + b;
	temp.y = a.y + b;
	return temp;
}

Vector2 operator -(const Vector2 a, float b)
{
	Vector2 temp;
	temp.x = a.x - b;
	temp.y = a.y - b;
	return temp;
}

Vector2 operator /(const Vector2 a, float b)
{
	Vector2 temp;
	temp.x = a.x / b;
	temp.y = a.y / b;
	return temp;
}

Vector2 operator *(const Vector2 a, float b)
{
	Vector2 temp;
	temp.x = a.x * b;
	temp.y = a.y * b;
	return temp;
}

bool operator ==(const Vector2 a, float b)
{
	return a.x == b && a.y == b;
}

bool operator !=(const Vector2 a, float b)
{
	return a.x != b && a.y != b;
}

bool operator <(const Vector2 a, float b)
{
	return a.x < b && a.y < b;
}

bool operator >(const Vector2 a, float b)
{
	return a.x > b && a.y > b;
}

bool operator <=(const Vector2 a, float b)
{
	return a.x <= b && a.y <= b;
}

bool operator >=(const Vector2 a, float b)
{
	return a.x >= b && a.y >= b;
}
