#pragma once

#include <cmath>
#include "Math/Utils.hpp"


namespace math
{
	struct Vector4f
	{
		float x{};
		float y{};
		float z{};
		float w{};

		Vector4f operator+(const Vector4f& other) const
		{
			return {
				x + other.x,
				y + other.y,
				z + other.z,
				w + other.w
			};
		}

		Vector4f operator-(const Vector4f& other) const
		{
			return {
				x - other.x,
				y - other.y,
				z - other.z,
				w - other.w
			};
		}

		Vector4f operator*(const float s) const
		{
			return {
				x * s,
				y * s,
				z * s,
				w * s
			};
		}

		Vector4f operator/(const float s) const
		{
			return {
				safe_division(x, s),
				safe_division(y, s),
				safe_division(z, s),
				safe_division(w, s)
			};
		}

		Vector4f& operator+=(const Vector4f& other)
		{
			*this = *this + other;
			return *this;
		}

		Vector4f& operator-=(const Vector4f& other)
		{
			*this = *this - other;
			return *this;
		}

		Vector4f& operator*=(const float s)
		{
			*this = *this * s;
			return *this;
		}

		Vector4f& operator/=(const float s)
		{
			*this = *this / s;
			return *this;
		}

		float dot(const Vector4f& other) const
		{
			return {
				x * other.x +
				y * other.y +
				z * other.z +
				w * other.w
			};
		}

		float length() const
		{
			return {
				std::sqrt
				(x * x
				+ y * y
				+ z * z
				+ w * w)
			};
		}

		Vector4f normalized() const
		{
			return *this / length();
		}

		Vector4f& normalize()
		{
			return *this /= length();
		}
	};

	inline Vector4f operator*(const float s, const Vector4f& v)
	{
		return v * s;
	}
}