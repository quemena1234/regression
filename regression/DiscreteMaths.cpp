#include "DiscreteMaths.h"

int sumX(_dataset data)
{
    int total = 0;
    for (int i = 0; i < SIZE; i++)
        total += data.x[i];
    return total;
}

int sumY(_dataset data)
{
    int total = 0;
    for (int i = 0; i < SIZE; i++)
        total += data.y[i];
    return total;
}

int sumXY(_dataset data)
{
    int total = 0;
    for (int i = 0; i < SIZE; i++)
        total += data.x[i] * data.y[i];
    return total;
}

int sumX2(_dataset data)
{
    int total = 0;
    for (int i = 0; i < SIZE; i++)
        total += data.x[i] * data.x[i];
    return total;
}

double calcB1(_dataset data)
{
    int n = SIZE;

    double sx = sumX(data);
    double sy = sumY(data);
    double sxy = sumXY(data);
    double sx2 = sumX2(data);

    return (n * sxy - sx * sy) / (n * sx2 - sx * sx);
}

double calcB0(_dataset data, double b1)
{
    double meanX = (double)sumX(data) / SIZE;
    double meanY = (double)sumY(data) / SIZE;

    return meanY - b1 * meanX;
}

double predict(double x, double b0, double b1)
{
    return b0 + b1 * x;
}