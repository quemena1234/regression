#ifndef DISCRETE_MATHS_H
#define DISCRETE_MATHS_H

#include "DataSet.h"

int sumX(_dataset data);
int sumY(_dataset data);
int sumXY(_dataset data);
int sumX2(_dataset data);

double calcB1(_dataset data);
double calcB0(_dataset data, double b1);
double predict(double x, double b0, double b1);

#endif#pragma once
