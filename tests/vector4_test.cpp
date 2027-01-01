#include <gtest/gtest.h>
#include <Math/Vector4f.hpp>

#include <stdexcept>

using math::Vector4f;

TEST(Vector4Test, AdditionAssignment)
{
    Vector4f v{ 1.0f, 2.0f, 3.0f, 4.0f };
    v += Vector4f{ 5.0f, 6.0f, 7.0f, 8.0f };

    EXPECT_FLOAT_EQ(v.x, 6.0f);
    EXPECT_FLOAT_EQ(v.y, 8.0f);
    EXPECT_FLOAT_EQ(v.z, 10.0f);
    EXPECT_FLOAT_EQ(v.w, 12.0f);
}

TEST(Vector4Test, SubtractionAssignment)
{
    Vector4f v{ 5.0f, 6.0f, 7.0f, 8.0f };
    v -= Vector4f{ 1.0f, 2.0f, 3.0f, 4.0f };

    EXPECT_FLOAT_EQ(v.x, 4.0f);
    EXPECT_FLOAT_EQ(v.y, 4.0f);
    EXPECT_FLOAT_EQ(v.z, 4.0f);
    EXPECT_FLOAT_EQ(v.w, 4.0f);
}

TEST(Vector4Test, ScalarMultiplicationAssignment)
{
    Vector4f v{ 1.0f, 2.0f, 3.0f, 4.0f };
    v *= 2.0f;

    EXPECT_FLOAT_EQ(v.x, 2.0f);
    EXPECT_FLOAT_EQ(v.y, 4.0f);
    EXPECT_FLOAT_EQ(v.z, 6.0f);
    EXPECT_FLOAT_EQ(v.w, 8.0f);
}

TEST(Vector4Test, ScalarDivisionAssignment)
{
    Vector4f v{ 4.0f, 5.0f, 6.0f, 8.0f };
    v /= 2.0f;

    EXPECT_FLOAT_EQ(v.x, 2.0f);
    EXPECT_FLOAT_EQ(v.y, 2.5f);
    EXPECT_FLOAT_EQ(v.z, 3.0f);
    EXPECT_FLOAT_EQ(v.w, 4.0f);
}

TEST(Vector4Test, DivisionAssignmentByZeroThrows)
{
    Vector4f v{ 1.0f, 2.0f, 3.0f, 4.0f };

    EXPECT_THROW(v /= 0.0f, std::invalid_argument);
}

TEST(Vector4Test, CompoundAssignmentsReturnThisReference)
{
    Vector4f v{ 1.0f, 2.0f, 3.0f, 4.0f };

    EXPECT_EQ(&(v += Vector4f{ 1.0f, 1.0f, 1.0f, 1.0f }), &v);
    EXPECT_EQ(&(v -= Vector4f{ 1.0f, 1.0f, 1.0f, 1.0f }), &v);
    EXPECT_EQ(&(v *= 2.0f), &v);
    EXPECT_EQ(&(v /= 2.0f), &v);
}

TEST(Vector4Test, DefaultIsZero)
{
    const Vector4f v{};

    EXPECT_FLOAT_EQ(v.x, 0.0f);
    EXPECT_FLOAT_EQ(v.y, 0.0f);
    EXPECT_FLOAT_EQ(v.z, 0.0f);
    EXPECT_FLOAT_EQ(v.w, 0.0f);
}

TEST(Vector4Test, Addition)
{
    const Vector4f result = Vector4f{ 1.0f, 2.0f, 3.0f, 4.0f } + Vector4f{ 5.0f, 6.0f, 7.0f, 8.0f };

    EXPECT_FLOAT_EQ(result.x, 6.0f);
    EXPECT_FLOAT_EQ(result.y, 8.0f);
    EXPECT_FLOAT_EQ(result.z, 10.0f);
    EXPECT_FLOAT_EQ(result.w, 12.0f);
}

TEST(Vector4Test, Subtraction)
{
    const Vector4f result = Vector4f{ 5.0f, 6.0f, 7.0f, 8.0f } - Vector4f{ 1.0f, 2.0f, 3.0f, 4.0f };

    EXPECT_FLOAT_EQ(result.x, 4.0f);
    EXPECT_FLOAT_EQ(result.y, 4.0f);
    EXPECT_FLOAT_EQ(result.z, 4.0f);
    EXPECT_FLOAT_EQ(result.w, 4.0f);
}

TEST(Vector4Test, ScalarOnTheRight)
{
    const Vector4f result = Vector4f{ 1.0f, 2.0f, 3.0f, 4.0f } * 2.0f;

    EXPECT_FLOAT_EQ(result.x, 2.0f);
    EXPECT_FLOAT_EQ(result.y, 4.0f);
    EXPECT_FLOAT_EQ(result.z, 6.0f);
    EXPECT_FLOAT_EQ(result.w, 8.0f);
}

TEST(Vector4Test, ScalarOnTheLeft)
{
    const Vector4f result = 2.0f * Vector4f{ 1.0f, 2.0f, 3.0f, 4.0f };

    EXPECT_FLOAT_EQ(result.x, 2.0f);
    EXPECT_FLOAT_EQ(result.y, 4.0f);
    EXPECT_FLOAT_EQ(result.z, 6.0f);
    EXPECT_FLOAT_EQ(result.w, 8.0f);
}

TEST(Vector4Test, Division)
{
    const Vector4f result = Vector4f{ 2.0f, 4.0f, 6.0f, 8.0f } / 2.0f;

    EXPECT_FLOAT_EQ(result.x, 1.0f);
    EXPECT_FLOAT_EQ(result.y, 2.0f);
    EXPECT_FLOAT_EQ(result.z, 3.0f);
    EXPECT_FLOAT_EQ(result.w, 4.0f);
}

TEST(Vector4Test, DivisionByZeroThrows)
{
    const Vector4f v{ 1.0f, 2.0f, 3.0f, 4.0f };

    EXPECT_THROW(v / 0.0f, std::invalid_argument);
}

TEST(Vector4Test, Dot)
{
    const Vector4f a{ 1.0f, 2.0f, 3.0f, 4.0f };
    const Vector4f b{ 5.0f, 6.0f, 7.0f, 8.0f };

    EXPECT_FLOAT_EQ(a.dot(b), 70.0f);
}

TEST(Vector4Test, DotOfPerpendicularIsZero)
{
    const Vector4f a{ 1.0f, 0.0f, 0.0f, 0.0f };
    const Vector4f b{ 0.0f, 1.0f, 0.0f, 0.0f };

    EXPECT_FLOAT_EQ(a.dot(b), 0.0f);
}

TEST(Vector4Test, Length)
{
    const Vector4f v{ 1.0f, 2.0f, 2.0f, 4.0f };

    EXPECT_FLOAT_EQ(v.length(), 5.0f);
}

TEST(Vector4Test, Normalized)
{
    const Vector4f v{ 1.0f, 2.0f, 2.0f, 4.0f };
    const Vector4f result = v.normalized();

    EXPECT_FLOAT_EQ(result.x, 0.2f);
    EXPECT_FLOAT_EQ(result.y, 0.4f);
    EXPECT_FLOAT_EQ(result.z, 0.4f);
    EXPECT_FLOAT_EQ(result.w, 0.8f);
    EXPECT_FLOAT_EQ(v.x, 1.0f);
    EXPECT_FLOAT_EQ(v.y, 2.0f);
    EXPECT_FLOAT_EQ(v.z, 2.0f);
    EXPECT_FLOAT_EQ(v.w, 4.0f);
}

TEST(Vector4Test, Normalize)
{
    Vector4f v{ 1.0f, 2.0f, 2.0f, 4.0f };
    v.normalize();

    EXPECT_FLOAT_EQ(v.x, 0.2f);
    EXPECT_FLOAT_EQ(v.y, 0.4f);
    EXPECT_FLOAT_EQ(v.z, 0.4f);
    EXPECT_FLOAT_EQ(v.w, 0.8f);
}

TEST(Vector4Test, NormalizeZeroThrows)
{
    Vector4f zero{};

    EXPECT_THROW(zero.normalized(), std::invalid_argument);
    EXPECT_THROW(zero.normalize(), std::invalid_argument);
}