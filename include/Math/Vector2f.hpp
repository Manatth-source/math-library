#pragma once

#include <cmath>
#include <Math/Utils.hpp>


namespace math
{

	struct Vector2f
	{
		float x{};
		float y{};

		Vector2f operator+(const Vector2f& other) const
		{
			return { x + other.x, y + other.y };
		}

		Vector2f operator-(const Vector2f& other) const
		{
			return { x - other.x, y - other.y };
		}

		Vector2f operator*(const float s) const
		{
			return {x * s, y * s};
		}

		Vector2f operator/(const float s) const
		{
			return { safe_division(x, s), safe_division(y, s) };
		}

		Vector2f& operator+=(const Vector2f& other)
		{
			*this = *this + other;
			return *this;
		}

		Vector2f& operator-=(const Vector2f& other)
		{
			*this = *this - other;
			return *this;
		}

		Vector2f& operator*=(const float s)
		{
			*this = *this * s;
			return *this;
		}

		Vector2f& operator/=(const float s)
		{
			*this = *this / s;
			return *this;
		}

		float dot(const Vector2f& other) const
		{
			return x * other.x + y * other.y;
		}

		float length() const
		{
			return std::sqrt(x * x + y * y);
		}

		Vector2f normalized() const
		{
			return *this / length();
		}

		Vector2f& normalize()
		{
			return *this /= length();
		}
	};

	inline Vector2f operator*(const float s, const Vector2f& v)
	{
		return v * s;
	}
}