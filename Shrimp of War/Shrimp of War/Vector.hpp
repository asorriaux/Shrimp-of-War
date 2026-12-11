#pragma once

struct Vector2 {
	float x; 
	float y;
};

Vector2 operator +(const Vector2 a, const Vector2 b);

Vector2 operator -(const Vector2 a, const Vector2 b);

Vector2 operator /(const Vector2 a, const Vector2 b);

Vector2 operator *(const Vector2 a, const Vector2 b);

bool operator ==(const Vector2 a, const Vector2 b);

bool operator !=(const Vector2 a, const Vector2 b);

bool operator <(const Vector2 a, const Vector2 b);

bool operator >(const Vector2 a, const Vector2 b);

bool operator <=(const Vector2 a, const Vector2 b);

bool operator >=(const Vector2 a, const Vector2 b);


Vector2 operator +(const Vector2 a, float b);

Vector2 operator -(const Vector2 a, float b);

Vector2 operator /(const Vector2 a, float b);

Vector2 operator *(const Vector2 a, float b);

bool operator ==(const Vector2 a, float b);

bool operator !=(const Vector2 a, float b);

bool operator <(const Vector2 a, float b);

bool operator >(const Vector2 a, float b);

bool operator <=(const Vector2 a, float b);

bool operator >=(const Vector2 a, float b);
