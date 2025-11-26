#pragma once
#include "var.h"
#include <string>

using namespace std;
using namespace Var;

namespace Funk {
    void Create(Student* p, unsigned int N);
    void Print(Student* p, unsigned int N, string* str);
    unsigned int Perf(Student* p, unsigned int N);
    unsigned int Ph5(Student* p, unsigned int N);
}