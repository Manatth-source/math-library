#pragma once

#include <cmath>
#include <stdexcept>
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
			float l = length();
			return { safe_division(x, l), safe_division(y, l) };
		}

		void normalize()
		{
			float l = length();
			x = safe_division(x, l);
			y = safe_division(y, l);
		}
	};

	inline Vector2f operator*(const float s, const Vector2f& v)
	{
		return v * s;
	}
}