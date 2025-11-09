#pragma once
#include <windows.h>
#include <mutex>

class Calculator {
public:
    virtual int Add(int a, int b);
    virtual int Sub(int a, int b);
    virtual int Square(int a);
};
