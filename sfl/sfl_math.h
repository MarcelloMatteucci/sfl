#ifndef _SFL_MATH_H_
#define _SFL_MATH_H_

#include <stdarg.h>
#include <stddef.h>
#include <math.h>
#include <limits.h>

/*
compute the average of double values
*/
static inline double avgd_impl(double x, ...)
{
    double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while(1)
    {
        double value = va_arg(args, double);

        if(isnan(value))
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return sum / count;
}

#define avgd(...) avgd_impl(__VA_ARGS__, NAN)

/*
    compute the average of float values

    Note:
    float arguments in variadic functions are promoted to double.
*/
static inline float avgf_impl(float x, ...)
{
    double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        double value = va_arg(args, double);

        if (isnan(value))
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return (float)(sum / count);
}

#define avgf(...) avgf_impl(__VA_ARGS__, NAN)

/*
    compute the average of long double values
*/
static inline long double avgld_impl(long double x, ...)
{
    long double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        long double value = va_arg(args, long double);

        if (isnan(value))
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return sum / count;
}

#define avgld(...) avgld_impl(__VA_ARGS__, (long double)NAN)

/*
    compute the average of int values

    INT_MIN is reserved as terminator.
*/
static inline double avgi_impl(int x, ...)
{
    long double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        int value = va_arg(args, int);

        if (value == INT_MIN)
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return (double)(sum / count);
}

#define avgi(...) avgi_impl(__VA_ARGS__, INT_MIN)

/*
    compute the average of unsigned int values

    UINT_MAX is reserved as terminator.
*/
static inline double avgui_impl(unsigned int x, ...)
{
    long double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        unsigned int value = va_arg(args, unsigned int);

        if (value == UINT_MAX)
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return (double)(sum / count);
}

#define avgui(...) avgui_impl(__VA_ARGS__, UINT_MAX)

/*
    compute the average of long values

    LONG_MIN is reserved as terminator.
*/
static inline double avgl_impl(long x, ...)
{
    long double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        long value = va_arg(args, long);

        if (value == LONG_MIN)
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return (double)(sum / count);
}

#define avgl(...) avgl_impl(__VA_ARGS__, LONG_MIN)

#define avgl(...) avgl_impl(__VA_ARGS__, LONG_MIN)

/*
    compute the average of unsigned long values

    ULONG_MAX is reserved as terminator.
*/
static inline double avgul_impl(unsigned long x, ...)
{
    long double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        unsigned long value = va_arg(args, unsigned long);

        if (value == ULONG_MAX)
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return (double)(sum / count);
}

#define avgul(...) avgul_impl(__VA_ARGS__, ULONG_MAX)

/*
    compute the average of long long values

    LLONG_MIN is reserved as terminator.
*/
static inline double avgll_impl(long long x, ...)
{
    long double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        long long value = va_arg(args, long long);

        if (value == LLONG_MIN)
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return (double)(sum / count);
}

#define avgll(...) avgll_impl(__VA_ARGS__, LLONG_MIN)

/*
    compute the average of unsigned long long values

    ULLONG_MAX is reserved as terminator.
*/
static inline double avgull_impl(unsigned long long x, ...)
{
    long double sum = x;
    unsigned int count = 1;

    va_list args;
    va_start(args, x);

    while (1)
    {
        unsigned long long value = va_arg(args, unsigned long long);

        if (value == ULLONG_MAX)
        {
            break;
        }

        sum += value;
        count++;
    }

    va_end(args);

    return (double)(sum / count);
}

#define avgull(...) avgull_impl(__VA_ARGS__, ULLONG_MAX)

#endif // !_SFL_MATH_H