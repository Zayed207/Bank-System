#include <iostream>
#include "Screens/User/clsLoginScreen.h";

/*template <typename Type> Type Sum(Type From, Type To)
{
    Type Sum = 0;
    for (Type i = From; i < To; i++)
    {
        Sum += i;
    }

    return Sum;
}

template <class T> class Calculator
{
    T _Number1, _Number2;

public:

    Calculator(T Number1, T Number2)
    {
        _Number1 = Number1;
        _Number2 = Number2;
    }

    T Add()
    {
        return _Number1 + _Number2;
    }

    T Sub()
    {
        return _Number1 - _Number2;
    }

    T Div()
    {
        return _Number1 / _Number2;
    }

    T Mul()
    {
        return _Number1 * _Number2;
    }

    void PrintResults()
    {
        cout << "Results:\n";
        cout << _Number1 << " + " << _Number2 << " = " << Add() << endl;
        cout << _Number1 << " - " << _Number2 << " = " << Sub() << endl;
        cout << _Number1 << " + " << _Number2 << " = " << Div() << endl;
        cout << _Number1 << " + " << _Number2 << " = " << Mul() << endl;
    }
};*/

int main()
{
    while (true)
    {
        if (!clsLoginScreen::ShowLoginScreen())
        {
            break;
        }
    }

    //cout << Sum <int>(1, 5);

    //cout << endl;

    //cout << Sum <float>(1.5, 9.5);


    /*Calculator <int> intCalculator(5, 2);

    intCalculator.PrintResults();

    Calculator <float> floatCalculator(5.5, 2.5);

    floatCalculator.PrintResults();*/

    return 0;
}