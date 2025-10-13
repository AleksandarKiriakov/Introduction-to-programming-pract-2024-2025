// УП-домашна1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    //zad.1 std::cout << "Oh what" << endl << "a happy day!" << endl << "Oh yes," << endl << "what a happy day!";

    //zad.2 std::cout << "S = " << 5.4 * 7.9 << endl << "P = " << 2 * (5.4 + 7.9);

    /* zad.3
    double money;
    std::cin >> money;
    std::cout << "Lv. to Dollar = " << money * 0.60 << endl << "Lv. to Euro = " << money * 0.51;
    */

    /*zad.4
    double sideA, sideB;
    std::cout << "Please enter the length of the first side ";
    std::cin >> sideA;
    std::cout << "Please enter the length of the second side ";
    std::cin >> sideB;
    std::cout << "S = " << sideA * sideB << endl << "P = " << 2 * (sideA + sideB);
    */
    
    /*zad.5
    * 
    */
    /*zad.6
    int dividend, divisor;
     std:: cout << "Dividend = ";
     std::cin >> dividend;
     std::cout << "Divisor = ";
     std::cin >> divisor;
     std::cout << "The quotient of the division is: " << dividend / divisor<<endl;
     std::cout << "The remainder of the division is: " << dividend % divisor;
     */

    /*zad.7
    int apples, pears, bananas;
    std::cout << "apples: ";
    std::cin >> apples;
    std::cout << "pears: ";
    std::cin >> pears;
    std::cout << "bananas: ";
    std::cin >> bananas;
    std::cout << "Pesho, don’t forget to buy " << apples << "apples, " << pears << "pears and " << bananas << "bananas!";
    */

    /*zad.8
    double radius = 0;
    cin >> radius;
    cout << "Дължина на окръжността: " << 2 * 3.14 * radius << "Лице на окръжността: " << 3.14 * pow(radius, 2);
    */

    /*zad.9
    double D, a, b, c,FirstRoot, SecondRoot = 0;
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;
    D = pow(b, 2) - 4 * a * c;
    FirstRoot = (-b + sqrt(D)) / 2*a;
    SecondRoot= (-b - sqrt(D)) / 2 * a;
    cout << "x1 = " << FirstRoot <<endl<< "x2 = " << SecondRoot;
    */

    /*zad.10
    double a, b,c = 0;
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    c = a;
    a = b;
    b = c;
    cout << "a = " << a << " b = " << b;
    */
    /*зад.12

    int seconds{};
    cin >> seconds;
    
    int days = seconds / (24 * 3600);
    seconds %= (24 * 3600);
    int hours = seconds / 3600;
    seconds %= 3600;
    int minutes = seconds / 60;
    seconds %= 60;
    cout << "Дни " << days << ", часове " << hours << ", минути " << minutes << " и секунди " << seconds << endl;

    */




    //Допълнителни задачи

    /* zad.1
    double Sum;
    double YearPercent;
    int Years;
    cin >> Sum, YearPercent, Years;
    cout << "Крайна сума: " < */

    /*zad.2
    double T, H = 0;
    cin >> T, H;
    cout << T - ((100 - H) / 5);
    */

    /*zad.3
    double A, S = 0;
    cout << "a = ";
    cin >> A;
    cout << "s = ";
    cin >> S;
    cout << "Време: " << sqrt(2 * S / A);
    */

    /*zad.4
    double m, Q;
    cout << "m = ";
    cin >> m;
    Q = 334000 * m;
    cout << "Q = " << Q <<"j." << endl << "J = " << Q / 1000 << "kj.";
    */

    /*zad.5
    double Sum, ChangeCourse, WithoutTax = 0;
    cin >> Sum;
    cin >> ChangeCourse;
    WithoutTax = Sum * ChangeCourse;
    double WithTax = WithoutTax - (0.02 * WithoutTax);
    cout << "Без такса: " << WithoutTax << "lv." << "С такса:" < */

    /*zad.6
    double D, width, length = 0;
    cin >> width;
    cin >> length;
    D = 2 * 6371 * sin((width - length) / 2);
    cout << D;
    */

    /*zad.7
    double U, R=0;
    cin >> U;
    cin >> R;
    cout << "I = " << U / R << endl << "P = " << U * (U/R);
    */

    /*zad.8
    double V, Width, Length, Heigth = 0;
    cin >> Width;
    cin >> Length;
    cin >> Heigth;
    V = Length * Heigth * Width;
    cout << "V = " << V << "Маса на блока = " << V * 2400 << "Тежест в нютони = " << (V * 2400) * 9.81;
    */

    /*zad.9
    double Km, Hours = 0;
    cin >> Km;
    cin >> Hours;
    cout << "Sredna skorost km/h " << Km / Hours<<" m/s"<<(Km*1000)/(Hours*3600);
    */

    /*zad.10
    double PricePerProduct, SoldUnits, Cost, Profit = 0;
    cin >> PricePerProduct;
    cin >> SoldUnits;
    cin >> Cost;
    Profit = (PricePerProduct * SoldUnits) - Cost;
    cout << "Печалба: " << Profit << "Рентабилност: " << (Profit / Cost) * 100;
    */



    
   
   

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
