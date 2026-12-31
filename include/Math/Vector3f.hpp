#pragma once

#include <cmath>
#include <Math/Utils.hpp>


namespace math
{
	struct Vector3f
	{
		float x{};
		float y{};
		float z{};

		Vector3f operator+(const Vector3f& other) const
		{
			return { x + other.x, y + other.y, z + other.z };
		}

		Vector3f operator-(const Vector3f& other) const
		{
			return { x - other.x, y - other.y, z - other.z };
		}

		Vector3f operator*(float s) const
		{
			return { x * s, y * s, z * s };
		}

		Vector3f operator/(float s) const
		{
			return { safe_division(x, s), safe_division(y, s), safe_division(z, s) };
		}

		Vector3f cross(const Vector3f& other) const
		{
			return {
				y * other.z - z * other.y,
				z * other.x - x * other.z,
				x * other.y - y * other.x
			};
		}

		float dot(const Vector3f& other) const
		{
			return x * other.x + y * other.y + z * other.z;
		}

		float length() const
		{
			return std::sqrt(x * x + y * y + z * z);
		}

		Vector3f normalized() const
		{
			float l = length();
			return { safe_division(x, l), safe_division(y, l), safe_division(z, l) };
		}

		void normalize()
		{
			float l = length();
			x = safe_division(x, l);
			y = safe_division(y, l);
			z = safe_division(z, l);
		}
	};

	inline Vector3f operator*(const float s, const Vector3f& v)
	{
		return v * s;
	}
}