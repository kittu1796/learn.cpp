#include <iostream>
#include <cstring>
#include <cmath>
// Function prototype (declaration)
int problem6();
int problem7(double var);
int problem10();
int problem11();
int problem12();
int problem14();

int main()
{
    std::cout << "Module: 02 Declarations and Constants" << std::endl;
    // problem6();
    // problem7(1234567890.1234567890);
    // problem7(1234.5678e9);
    // problem10();
    // problem11();
    // problem12();
    problem14();
    return 0;
}

int problem6()
{
    int *ptr = 0;
    std::cout << "Pointer address: " << std::hex << ptr << std::endl;
    return 0;
}

int problem7(double var)
{
    auto local_var = static_cast<unsigned long long>(var);
    std::cout << "Double size: " << sizeof(local_var) << " bytes" << std::endl;

    const auto exponentBitMask = 0x7FF0000000000000;
    const auto mantissaBitMask = 0x000FFFFFFFFFFFFF;

    std::cout << "Exponent bits: " << std::hex << (local_var & exponentBitMask) << std::endl;
    std::cout << "Mantissa bits: " << std::hex << (local_var & mantissaBitMask) << std::endl;

    int exponent = 7777;
    double mantissaa = 0.0;

    mantissaa = std::frexp(var, &exponent);
    std::cout << "Exponent: " << exponent << std::endl;
    std::cout << "Mantissa: " << mantissaa << std::endl;
    return 0;
}

void problem10_a(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void problem10_b(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int problem10()
{
    int x = 5, y = 10;
    std::cout << "Before swap: x = " << x << ", y = " << y << std::endl;

    // Using pointers
    problem10_a(&x, &y);
    std::cout << "After pointer swap: x = " << x << ", y = " << y << std::endl;

    // Reset values
    x = 5;
    y = 10;

    // Using references
    problem10_b(x, y);
    std::cout << "After reference swap: x = " << x << ", y = " << y << std::endl;

    return 0;
}

int problem11()
{
    char str[] = "a short string";

    std::cout << "String size: " << sizeof(str) << " bytes" << std::endl;
    std::cout << "String length: " << std::strlen(str) << " characters" << std::endl;
    return 0;
}

void problem12_a()
{
    char *months[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"};

    unsigned int daysInMonth[] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31};

    for (int i = 0; i < 12; ++i)
    {
        std::cout << months[i] << ": " << daysInMonth[i] << " days" << std::endl;
    }
}

void problem12_b()
{
    struct Month
    {
        const char *name;
        unsigned int days;
    };

    Month months[] = {
        {"January", 31}, {"February", 28}, {"March", 31}, {"April", 30}, {"May", 31}, {"June", 30}, {"July", 31}, {"August", 31}, {"September", 30}, {"October", 31}, {"November", 30}, {"December", 31}};

    for (const auto &month : months)
    {
        std::cout << month.name << ": " << month.days << " days" << std::endl;
    }
}
int problem12()
{

    std::cout << "Using parallel arrays:" << std::endl;
    problem12_a();
    std::cout << "Using structures:" << std::endl;
    problem12_b();
    return 0;
}

void f(char c)
{
    std::cout << "Function f called with char: " << c << std::endl;
}

void g(char &c)
{
    std::cout << "Function g called with char reference: " << c << std::endl;
}

void h(const char &c)
{
    std::cout << "Function h called with const char reference: " << c << std::endl;
}

int problem14()
{
    // f calls
    f('a');
    f(49);                    // ASCII value of '1'
    f(3300);                  // Will be truncated to fit into a char
    f(static_cast<char>(60)); // Explicitly cast to char
    f(52U);                   //
    f(52);

    // g calls
    // g('a');
    // g(49);                    // ASCII value of '1'
    // g(3300);                  // Will be truncated to fit into a char
    // g(static_cast<char>(60)); // Explicitly cast to char
    // g(52U);                   //
    // g(52);

    // h calls
    h('a');
    h(49);                    // ASCII value of '1'
    h(3300);                  // Will be truncated to fit into a char
    h(static_cast<char>(60)); // Explicitly cast to char
    h(52U);                   //
    h(52);
    return 0;
}
