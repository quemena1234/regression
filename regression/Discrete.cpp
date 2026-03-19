#include "DataSet.h"
#include "DiscreteMaths.h"
#include <iostream>

using namespace std;

int main()
{
    _dataset data = {
        {23, 26, 30, 34, 43},   // Advertising
        {651, 762, 856, 1063, 1190} // Sales
    };

    double b1 = calcB1(data);
    double b0 = calcB0(data, b1);

    cout << "Ecuacion de Regresion:\n";
    cout << "y^ = " << b0 << " + " << b1 << "x\n\n";

    cout << "Predicciones:\n";

    double advertisingValues[5] = { 25, 28, 35, 40, 50 };

    for (int i = 0; i < 5; i++)
    {
        double prediction = predict(advertisingValues[i], b0, b1);

        cout << "Advertising: " << advertisingValues[i]
            << " -> Sales estimadas: " << prediction << endl;
    }

    return 0;
}