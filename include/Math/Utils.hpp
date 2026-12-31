#pragma once

#include <stdexcept>

namespace math
{
	inline float safe_division(float a, float b)
	{
		if (b == 0.0f)
			throw std::invalid_argument("Division by zero");

		return a / b;
	}
}