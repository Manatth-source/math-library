#include <gtest/gtest.h>
#include <Math/Vector2f.hpp>

#include <stdexcept>

using math::Vector2f;

TEST(Vector2Test, DefaultIsZero)
{
    const Vector2f v{};

    EXPECT_FLOAT_EQ(v.x, 0.0f);
    EXPECT_FLOAT_EQ(v.y, 0.0f);
}

TEST(Vector2Test, Addition)
{
    const Vector2f result = Vector2f{ 3.0f, 4.0f } + Vector2f{ 1.0f, 2.0f };

    EXPECT_FLOAT_EQ(result.x, 4.0f);
    EXPECT_FLOAT_EQ(result.y, 6.0f);
}

TEST(Vector2Test, Subtraction)
{
    const Vector2f result = Vector2f{ 3.0f, 4.0f } - Vector2f{ 1.0f, 2.0f };

    EXPECT_FLOAT_EQ(result.x, 2.0f);
    EXPECT_FLOAT_EQ(result.y, 2.0f);
}

TEST(Vector2Test, ScalarOnTheRight)
{
    const Vector2f result = Vector2f{ 3.0f, 4.0f } * 2.0f;

    EXPECT_FLOAT_EQ(result.x, 6.0f);
    EXPECT_FLOAT_EQ(result.y, 8.0f);
}

TEST(Vector2Test, ScalarOnTheLeft)
{
    const Vector2f result = 2.0f * Vector2f{ 3.0f, 4.0f };

    EXPECT_FLOAT_EQ(result.x, 6.0f);
    EXPECT_FLOAT_EQ(result.y, 8.0f);
}

TEST(Vector2Test, Division)
{
    const Vector2f result = Vector2f{ 3.0f, 4.0f } / 2.0f;

    EXPECT_FLOAT_EQ(result.x, 1.5f);
    EXPECT_FLOAT_EQ(result.y, 2.0f);
}

TEST(Vector2Test, DivisionByZeroThrows)
{
    const Vector2f v{ 3.0f, 4.0f };

    EXPECT_THROW(v / 0.0f, std::invalid_argument);
}

TEST(Vector2Test, Dot)
{
    const Vector2f a{ 3.0f, 4.0f };
    const Vector2f b{ 1.0f, 2.0f };

    EXPECT_FLOAT_EQ(a.dot(b), 11.0f);
}

TEST(Vector2Test, DotOfPerpendicularIsZero)
{
    const Vector2f a{ 1.0f, 0.0f };
    const Vector2f b{ 0.0f, 1.0f };

    EXPECT_FLOAT_EQ(a.dot(b), 0.0f);
}

TEST(Vector2Test, Length)
{
    const Vector2f v{ 3.0f, 4.0f };

    EXPECT_FLOAT_EQ(v.length(), 5.0f);
}

TEST(Vector2Test, Normalized)
{
    const Vector2f v{ 3.0f, 4.0f };
    const Vector2f result = v.normalized();

    EXPECT_FLOAT_EQ(result.x, 0.6f);
    EXPECT_FLOAT_EQ(result.y, 0.8f);
    EXPECT_FLOAT_EQ(v.x, 3.0f);   // исходный вектор не изменился
    EXPECT_FLOAT_EQ(v.y, 4.0f);
}

TEST(Vector2Test, Normalize)
{
    Vector2f v{ 3.0f, 4.0f };
    v.normalize();

    EXPECT_FLOAT_EQ(v.x, 0.6f);
    EXPECT_FLOAT_EQ(v.y, 0.8f);
}

TEST(Vector2Test, NormalizeZeroThrows)
{
    Vector2f zero{};

    EXPECT_THROW(zero.normalized(), std::invalid_argument);
    EXPECT_THROW(zero.normalize(), std::invalid_argument);
}