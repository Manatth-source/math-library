#include <gtest/gtest.h>
#include <Math/Vector3f.hpp>

#include <stdexcept>

using math::Vector3f;

TEST(Vector3Test, AdditionAssignment)
{
	Vector3f v{ 1.0f, 2.0f, 3.0f };
	v += Vector3f{ 4.0f, 5.0f, 6.0f };

	EXPECT_FLOAT_EQ(v.x, 5.0f);
	EXPECT_FLOAT_EQ(v.y, 7.0f);
	EXPECT_FLOAT_EQ(v.z, 9.0f);
}

TEST(Vector3Test, SubtractionAssignment)
{
	Vector3f v{ 4.0f, 5.0f, 6.0f };
	v -= Vector3f{ 1.0f, 2.0f, 3.0f };

	EXPECT_FLOAT_EQ(v.x, 3.0f);
	EXPECT_FLOAT_EQ(v.y, 3.0f);
	EXPECT_FLOAT_EQ(v.z, 3.0f);
}

TEST(Vector3Test, ScalarMultiplicationAssignment)
{
	Vector3f v{ 1.0f, 2.0f, 3.0f };
	v *= 2.0f;

	EXPECT_FLOAT_EQ(v.x, 2.0f);
	EXPECT_FLOAT_EQ(v.y, 4.0f);
	EXPECT_FLOAT_EQ(v.z, 6.0f);
}

TEST(Vector3Test, ScalarDivisionAssignment)
{
	Vector3f v{ 4.0f, 5.0f, 6.0f };
	v /= 2.0f;

	EXPECT_FLOAT_EQ(v.x, 2.0f);
	EXPECT_FLOAT_EQ(v.y, 2.5f);
	EXPECT_FLOAT_EQ(v.z, 3.0f);
}

TEST(Vector3Test, DivisionAssignmentByZeroThrows)
{
	Vector3f v{ 1.0f, 2.0f, 3.0f };

	EXPECT_THROW(v /= 0.0f, std::invalid_argument);
}

TEST(Vector3Test, CompoundAssignmentsReturnThisReference)
{
	Vector3f v{ 1.0f, 2.0f, 3.0f };

	EXPECT_EQ(&(v += Vector3f{ 1.0f, 1.0f, 1.0f }), &v);
	EXPECT_EQ(&(v -= Vector3f{ 1.0f, 1.0f, 1.0f }), &v);
	EXPECT_EQ(&(v *= 2.0f), &v);
	EXPECT_EQ(&(v /= 2.0f), &v);
}

TEST(Vector3Test, DefaultIsZero)
{
	const Vector3f v{};

	EXPECT_FLOAT_EQ(v.x, 0.0f);
	EXPECT_FLOAT_EQ(v.y, 0.0f);
	EXPECT_FLOAT_EQ(v.z, 0.0f);
}

TEST(Vector3Test, Addition)
{
	const Vector3f r = Vector3f{ 1.0f, 2.0f, 3.0f } + Vector3f{ 4.0f, 5.0f, 6.0f };

	EXPECT_FLOAT_EQ(r.x, 5.0f);
	EXPECT_FLOAT_EQ(r.y, 7.0f);
	EXPECT_FLOAT_EQ(r.z, 9.0f);
}

TEST(Vector3Test, Subtraction)
{
	const Vector3f r = Vector3f{ 4.0f, 5.0f, 6.0f } - Vector3f{ 1.0f, 2.0f, 3.0f };

	EXPECT_FLOAT_EQ(r.x, 3.0f);
	EXPECT_FLOAT_EQ(r.y, 3.0f);
	EXPECT_FLOAT_EQ(r.z, 3.0f);
}

TEST(Vector3Test, ScalarOnTheRight)
{
	const Vector3f r = Vector3f{ 1.0f, 2.0f, 3.0f } * 2.0f;

	EXPECT_FLOAT_EQ(r.x, 2.0f);
	EXPECT_FLOAT_EQ(r.y, 4.0f);
	EXPECT_FLOAT_EQ(r.z, 6.0f);
}

TEST(Vector3Test, ScalarOnTheLeft)
{
	const Vector3f r = 2.0f * Vector3f{ 1.0f, 2.0f, 3.0f };

	EXPECT_FLOAT_EQ(r.x, 2.0f);
	EXPECT_FLOAT_EQ(r.y, 4.0f);
	EXPECT_FLOAT_EQ(r.z, 6.0f);
}

TEST(Vector3Test, Division)
{
	const Vector3f r = Vector3f{ 4.0f, 5.0f, 6.0f } / 2.0f;

	EXPECT_FLOAT_EQ(r.x, 2.0f);
	EXPECT_FLOAT_EQ(r.y, 2.5f);
	EXPECT_FLOAT_EQ(r.z, 3.0f);
}

TEST(Vector3Test, DivisionByZeroThrows)
{
	const Vector3f v{ 1.0f, 2.0f, 3.0f };

	EXPECT_THROW(v / 0.0f, std::invalid_argument);
}

TEST(Vector3Test, Dot)
{
	const Vector3f a{ 1.0f, 2.0f, 3.0f };
	const Vector3f b{ 4.0f, 5.0f, 6.0f };

	EXPECT_FLOAT_EQ(a.dot(b), 32.0f);
}

TEST(Vector3Test, DotOfPerpendicularIsZero)
{
	const Vector3f a{ 1.0f, 0.0f, 0.0f };
	const Vector3f b{ 0.0f, 1.0f, 0.0f };

	EXPECT_FLOAT_EQ(a.dot(b), 0.0f);
}

TEST(Vector3Test, Length)
{
	const Vector3f v{ 2.0f, 3.0f, 6.0f };

	EXPECT_FLOAT_EQ(v.length(), 7.0f);
}

TEST(Vector3Test, Normalized)
{
	const Vector3f v{ 2.0f, 3.0f, 6.0f };
	const Vector3f r = v.normalized();

	EXPECT_FLOAT_EQ(r.x, 2.0f / 7.0f);
	EXPECT_FLOAT_EQ(r.y, 3.0f / 7.0f);
	EXPECT_FLOAT_EQ(r.z, 6.0f / 7.0f);
}

TEST(Vector3Test, Normalize)
{
	Vector3f v{ 2.0f, 3.0f, 6.0f };
	v.normalize();

	EXPECT_FLOAT_EQ(v.x, 2.0f / 7.0f);
	EXPECT_FLOAT_EQ(v.y, 3.0f / 7.0f);
	EXPECT_FLOAT_EQ(v.z, 6.0f / 7.0f);
}

TEST(Vector3Test, NormalizeZeroThrows)
{
	Vector3f zero{};

	EXPECT_THROW(zero.normalized(), std::invalid_argument);
	EXPECT_THROW(zero.normalize(), std::invalid_argument);
}

TEST(Vector3Test, CrossOfAxes)
{
	const Vector3f c = Vector3f{ 1.0f, 0.0f, 0.0f }.cross({ 0.0f, 1.0f, 0.0f });

	EXPECT_FLOAT_EQ(c.x, 0.0f);
	EXPECT_FLOAT_EQ(c.y, 0.0f);
	EXPECT_FLOAT_EQ(c.z, 1.0f);
}

TEST(Vector3Test, CrossGeneral)
{
	const Vector3f c = Vector3f{ 1.0f, 2.0f, 3.0f }.cross({ 4.0f, 5.0f, 6.0f });

	EXPECT_FLOAT_EQ(c.x, -3.0f);
	EXPECT_FLOAT_EQ(c.y, 6.0f);
	EXPECT_FLOAT_EQ(c.z, -3.0f);
}

TEST(Vector3Test, CrossOrderMatters)
{
	const Vector3f c = Vector3f{ 4.0f, 5.0f, 6.0f }.cross({ 1.0f, 2.0f, 3.0f });

	EXPECT_FLOAT_EQ(c.x, 3.0f);
	EXPECT_FLOAT_EQ(c.y, -6.0f);
	EXPECT_FLOAT_EQ(c.z, 3.0f);
}

TEST(Vector3Test, CrossIsPerpendicular)
{
	const Vector3f a{ 1.0f, 2.0f, 3.0f };
	const Vector3f b{ 4.0f, 5.0f, 6.0f };
	const Vector3f c = a.cross(b);

	EXPECT_FLOAT_EQ(c.dot(a), 0.0f);
	EXPECT_FLOAT_EQ(c.dot(b), 0.0f);
}

TEST(Vector3Test, CrossOfParallelIsZero)
{
	const Vector3f a{ 1.0f, 2.0f, 3.0f };
	const Vector3f c = a.cross(a * 2.0f);

	EXPECT_FLOAT_EQ(c.x, 0.0f);
	EXPECT_FLOAT_EQ(c.y, 0.0f);
	EXPECT_FLOAT_EQ(c.z, 0.0f);
}