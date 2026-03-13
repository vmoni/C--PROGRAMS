# 💻 Advanced Object-Oriented Programming & Data Structures with C++

> C++ extends C with powerful **object-oriented**, **generic**, and **concurrent** programming features — making it the language of choice for high-performance embedded software, game engines, operating systems, and modern application development.

This module covers advanced concepts of C++ required for developing robust, scalable, and maintainable software — from core OOP principles to the Standard Template Library, exception handling, and MISRA-compliant testing.

---

## 📋 Table of Contents

- [Development Environment](#️-development-environment)
- [C++ Setup & Basics](#-c-setup--basics)
- [Build & Git Workflow](#-build--git-workflow)
- [Debugging & Optimisation](#-debugging--optimisation)
- [Types & Control Flow](#-types--control-flow)
- [C++ Arrays](#-c-arrays)
- [Functions & Pointers](#-functions--pointers)
- [Dynamic Allocation](#-dynamic-allocation)
- [Constructors & Destructors](#-constructors--destructors)
- [Encapsulation in C++](#-encapsulation-in-c)
- [Data Hiding & Abstraction](#-data-hiding--abstraction)
- [Polymorphism](#-polymorphism-in-c)
- [Inheritance Models](#-inheritance-models)
- [Friends in C++](#-friends-in-c)
- [Data Structures in C++](#-data-structures-in-c)
- [Standard Template Library & Algorithms](#-standard-template-library--algorithms)
- [Exception Handling](#-exception-handling)
- [Modern C++ Features](#-modern-c-features)
- [Streams & Templates](#-streams--templates)
- [Concurrency in C++](#-concurrency-in-c)
- [C++ Standards & MISRA Testing](#-c-standards--misra-testing)

---

## ⚙️ Development Environment

### 🛠️ Tools Used

| Tool             | Purpose                                  |
|------------------|------------------------------------------|
| 💻 C++ Compiler  | Compiling C++ programs (g++)             |
| 🧱 Code::Blocks  | IDE for writing and managing C++ projects|
| 🐛 GDB           | GNU Debugger for runtime debugging       |

### Why GDB?

GDB allows developers to:
- Set breakpoints and step through code
- Inspect variables and memory at runtime
- Diagnose segmentation faults and memory errors
- Analyze stack frames and call chains

---

## 🧠 C++ Setup & Basics

C++ is a **superset of C** that adds:
- Classes and objects
- Operator overloading
- Templates and generics
- Exception handling
- Standard libraries (STL)

**Hello World in C++:**

```cpp
#include <iostream>
using namespace std;

int main()
{
    cout << "Hello, Embedded World!" << endl;
    return 0;
}
```

**Compile and Run:**

```bash
g++ main.cpp -o output
./output
```

---

## 🔧 Build & Git Workflow

### Build Process

```
Source (.cpp) → Preprocessor → Compiler → Assembler → Linker → Executable
```

### Makefile Example

```makefile
CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17
TARGET   = output

all: $(TARGET)

$(TARGET): main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)
```

### Git Workflow

```bash
git init                     # Initialize repository
git add .                    # Stage all files
git commit -m "Initial commit"
git push origin main         # Push to GitHub
```

---

## 🐛 Debugging & Optimisation

### GDB Debugging

```bash
g++ -g main.cpp -o output    # Compile with debug symbols
gdb ./output                 # Launch GDB

# Inside GDB:
break main                   # Set breakpoint at main
run                          # Run program
next                         # Step to next line
print variable_name          # Inspect variable
backtrace                    # View call stack
quit                         # Exit GDB
```

### Optimisation Flags

| Flag   | Effect                                    |
|--------|-------------------------------------------|
| `-O0`  | No optimisation (default, best for debug) |
| `-O1`  | Basic optimisation                        |
| `-O2`  | Moderate optimisation (recommended)       |
| `-O3`  | Aggressive optimisation                   |
| `-Os`  | Optimise for binary size (embedded use)   |

---

## 📊 Types & Control Flow

### Fundamental Types

| Type        | Description              | Example   |
|-------------|--------------------------|-----------|
| `int`       | Integer                  | `42`      |
| `float`     | Single precision decimal | `3.14f`   |
| `double`    | Double precision decimal | `3.14159` |
| `char`      | Single character         | `'A'`     |
| `bool`      | Boolean value            | `true`    |
| `auto`      | Type deduced at compile  | `auto x = 5` |

### Control Flow

```cpp
// if / else
if (temp > 30)
    cout << "High Temperature" << endl;
else
    cout << "Normal" << endl;

// switch
switch (mode)
{
    case 1:  cout << "Mode 1"; break;
    case 2:  cout << "Mode 2"; break;
    default: cout << "Unknown"; break;
}

// Range-based for loop (C++11)
int arr[] = {1, 2, 3, 4, 5};
for (int val : arr)
    cout << val << " ";
```

---

## 📚 C++ Arrays

```cpp
// Static array
int values[5] = {10, 20, 30, 40, 50};

// std::array (C++11 — safer)
#include <array>
array<int, 5> arr = {1, 2, 3, 4, 5};
cout << arr.size();   // 5

// std::vector (dynamic)
#include <vector>
vector<int> v = {1, 2, 3};
v.push_back(4);
cout << v.size();     // 4
```

---

## 🧠 Functions & Pointers

### Functions

```cpp
int add(int a, int b)
{
    return a + b;
}

// Default parameters
void greet(string name = "World")
{
    cout << "Hello, " << name << endl;
}

// Function overloading
int multiply(int a, int b)       { return a * b; }
float multiply(float a, float b) { return a * b; }
```

### Pointers & References

```cpp
int x = 10;
int *ptr = &x;       // Pointer to x
int &ref = x;        // Reference to x

cout << *ptr;        // Dereference → 10
*ptr = 20;           // Modify via pointer
```

---

## 💾 Dynamic Allocation

```cpp
// Allocate single object
int *p = new int(42);
delete p;

// Allocate array
int *arr = new int[10];
delete[] arr;

// Modern C++ — smart pointers (C++11)
#include <memory>

unique_ptr<int> uptr = make_unique<int>(42);
shared_ptr<int> sptr = make_shared<int>(100);
// No manual delete needed — automatic cleanup
```

| Allocation Type | Syntax          | Cleanup         |
|-----------------|-----------------|-----------------|
| Single object   | `new T`         | `delete ptr`    |
| Array           | `new T[n]`      | `delete[] ptr`  |
| Smart pointer   | `make_unique<T>`| Automatic       |

---

## 🏗️ Constructors & Destructors

```cpp
class Motor
{
public:
    int speed;

    // Constructor
    Motor(int s) : speed(s)
    {
        cout << "Motor created at speed: " << speed << endl;
    }

    // Destructor
    ~Motor()
    {
        cout << "Motor destroyed" << endl;
    }
};

Motor m(100);   // Constructor called
// Destructor called automatically when m goes out of scope
```

### Constructor Types

| Type                | Description                              |
|---------------------|------------------------------------------|
| Default constructor | No parameters                            |
| Parameterized       | Takes arguments                          |
| Copy constructor    | Creates object from another object       |
| Move constructor    | Transfers ownership (C++11)              |
| Destructor          | Cleans up when object is destroyed       |

---

## 🔒 Encapsulation in C++

Encapsulation **bundles data and methods** together and restricts direct access to internal state.

```cpp
class Sensor
{
private:
    int rawValue;       // Hidden from outside

public:
    void setValue(int v) { rawValue = v; }    // Setter
    int  getValue()      { return rawValue; } // Getter
};

Sensor s;
s.setValue(250);
cout << s.getValue();   // 250
```

### Access Specifiers

| Specifier   | Accessible From                  |
|-------------|----------------------------------|
| `public`    | Anywhere                         |
| `private`   | Inside the class only            |
| `protected` | Inside class and derived classes |

---

## 🎭 Data Hiding & Abstraction

**Abstraction** hides complexity and exposes only what is necessary.

```cpp
class Engine
{
private:
    void injectFuel()   { /* complex internals */ }
    void igniteSpark()  { /* complex internals */ }

public:
    void start()        // Simple public interface
    {
        injectFuel();
        igniteSpark();
        cout << "Engine started" << endl;
    }
};

Engine e;
e.start();   // User doesn't need to know internals
```

---

## 🔁 Polymorphism in C++

Polymorphism allows objects of **different types to be treated through a common interface**.

### Compile-Time Polymorphism (Overloading)

```cpp
int area(int side)              { return side * side; }
float area(float r)             { return 3.14f * r * r; }
int area(int length, int width) { return length * width; }
```

### Runtime Polymorphism (Virtual Functions)

```cpp
class Shape
{
public:
    virtual void draw() { cout << "Drawing Shape" << endl; }
    virtual ~Shape() {}
};

class Circle : public Shape
{
public:
    void draw() override { cout << "Drawing Circle" << endl; }
};

class Rectangle : public Shape
{
public:
    void draw() override { cout << "Drawing Rectangle" << endl; }
};

Shape *s1 = new Circle();
Shape *s2 = new Rectangle();
s1->draw();   // Drawing Circle
s2->draw();   // Drawing Rectangle
```

---

## 🧬 Inheritance Models

Inheritance allows a class to **reuse and extend** the functionality of another class.

```cpp
class Vehicle               // Base class
{
public:
    int speed;
    void move() { cout << "Vehicle moving" << endl; }
};

class Car : public Vehicle  // Derived class
{
public:
    int doors;
    void honk() { cout << "Beep!" << endl; }
};

Car c;
c.speed = 100;   // Inherited from Vehicle
c.move();        // Inherited method
c.honk();        // Own method
```

### Inheritance Types

| Type        | Syntax                        | Description                    |
|-------------|-------------------------------|--------------------------------|
| Single      | `class B : public A`          | One base class                 |
| Multiple    | `class C : public A, public B`| Two or more base classes       |
| Multilevel  | `A → B → C`                   | Chain of inheritance           |
| Hierarchical| Multiple classes from one base| One base, many derived         |
| Hybrid      | Combination of above          | Mixed inheritance patterns     |

---

## 👥 Friends in C++

`friend` grants a **non-member function or class** access to private members.

```cpp
class Box
{
private:
    int length;

public:
    Box(int l) : length(l) {}
    friend void printLength(Box b);   // Friend function declaration
};

void printLength(Box b)
{
    cout << "Length: " << b.length;   // Accesses private member
}
```

> **Use sparingly** — overuse of `friend` breaks encapsulation.

---

## 🗂️ Data Structures in C++

### Common STL Containers

| Container        | Type          | Use Case                         |
|------------------|---------------|----------------------------------|
| `vector`         | Dynamic array | General-purpose sequential data  |
| `list`           | Linked list   | Frequent insertions/deletions    |
| `stack`          | LIFO          | Function call management         |
| `queue`          | FIFO          | Task scheduling, BFS             |
| `map`            | Key-value     | Dictionary / lookup tables       |
| `unordered_map`  | Hash map      | O(1) average key lookup          |
| `set`            | Unique sorted | Membership testing               |
| `priority_queue` | Max/min heap  | Priority-based scheduling        |

```cpp
#include <vector>
#include <map>
#include <stack>

vector<int> v = {3, 1, 4, 1, 5};

map<string, int> freq;
freq["hello"] = 1;
freq["world"] = 2;

stack<int> s;
s.push(10);
s.push(20);
s.pop();
```

---

## 📦 Standard Template Library & Algorithms

### STL Algorithms

```cpp
#include <algorithm>
#include <vector>

vector<int> v = {5, 3, 1, 4, 2};

sort(v.begin(), v.end());                      // Sort ascending
reverse(v.begin(), v.end());                   // Reverse
auto it = find(v.begin(), v.end(), 3);         // Find element
int count = count_if(v.begin(), v.end(),
             [](int x){ return x > 2; });      // Count with condition
```

### Iterators

```cpp
for (auto it = v.begin(); it != v.end(); ++it)
    cout << *it << " ";

// Simpler range-based (C++11)
for (auto val : v)
    cout << val << " ";
```

---

## ⚠️ Exception Handling

Exception handling provides a structured way to **detect and recover from runtime errors**.

```cpp
#include <stdexcept>

int divide(int a, int b)
{
    if (b == 0)
        throw runtime_error("Division by zero!");
    return a / b;
}

int main()
{
    try
    {
        cout << divide(10, 0);
    }
    catch (const runtime_error &e)
    {
        cout << "Error: " << e.what() << endl;
    }
    catch (...)
    {
        cout << "Unknown error occurred" << endl;
    }
    return 0;
}
```

| Keyword  | Purpose                            |
|----------|------------------------------------|
| `try`    | Block where exception may occur    |
| `throw`  | Raises an exception                |
| `catch`  | Handles the exception              |

---

## 🚀 Modern C++ Features

### C++11 and Beyond

```cpp
// Lambda expressions
auto add = [](int a, int b) { return a + b; };
cout << add(3, 4);   // 7

// nullptr (replaces NULL)
int *ptr = nullptr;

// Range-based for
for (auto x : {1, 2, 3, 4, 5})
    cout << x;

// Structured bindings (C++17)
auto [x, y] = make_pair(10, 20);

// std::optional (C++17)
#include <optional>
optional<int> val = 42;
if (val) cout << *val;
```

| Feature              | Standard |
|----------------------|----------|
| `auto`               | C++11    |
| Lambda expressions   | C++11    |
| `nullptr`            | C++11    |
| Smart pointers       | C++11    |
| Move semantics       | C++11    |
| `constexpr`          | C++11/14 |
| Structured bindings  | C++17    |
| `std::optional`      | C++17    |
| Concepts             | C++20    |
| Coroutines           | C++20    |

---

## 📁 Streams & Templates

### Streams

```cpp
#include <iostream>
#include <fstream>
#include <sstream>

// Console I/O
cout << "Output" << endl;
cin  >> variable;

// File I/O
ofstream file("data.txt");
file << "Sensor: " << 42 << endl;
file.close();

// String streams
ostringstream oss;
oss << "Value: " << 100;
string result = oss.str();
```

### Templates

Templates enable **generic programming** — write once, use for any type.

```cpp
// Function template
template <typename T>
T maxVal(T a, T b)
{
    return (a > b) ? a : b;
}

cout << maxVal(3, 7);       // int:   7
cout << maxVal(3.5, 2.1);   // float: 3.5

// Class template
template <typename T>
class Stack
{
private:
    vector<T> data;
public:
    void push(T val) { data.push_back(val); }
    T    pop()       { T v = data.back(); data.pop_back(); return v; }
};

Stack<int>    si;
Stack<string> ss;
```

---

## 🔄 Concurrency in C++

C++11 introduced native multithreading support via `<thread>`.

```cpp
#include <thread>
#include <mutex>

mutex mtx;

void task(int id)
{
    lock_guard<mutex> lock(mtx);   // Thread-safe access
    cout << "Thread " << id << " running" << endl;
}

int main()
{
    thread t1(task, 1);
    thread t2(task, 2);

    t1.join();   // Wait for t1 to finish
    t2.join();   // Wait for t2 to finish

    return 0;
}
```

| Concept          | Purpose                             |
|------------------|-------------------------------------|
| `thread`         | Create concurrent execution threads |
| `mutex`          | Prevent data races                  |
| `lock_guard`     | Automatic mutex locking/unlocking   |
| `async` / `future` | Asynchronous task execution       |
| `atomic`         | Lock-free thread-safe variables     |

---

## ✅ C++ Standards & MISRA Testing

### C++ Standards

| Standard | Key Features                                      |
|----------|---------------------------------------------------|
| C++98    | First ISO standard, basic OOP                     |
| C++11    | Auto, lambdas, smart pointers, threading          |
| C++14    | Generic lambdas, relaxed constexpr                |
| C++17    | Structured bindings, std::optional, std::variant  |
| C++20    | Concepts, coroutines, ranges, modules             |

### MISRA C++ Guidelines

MISRA C++ is a coding standard for **safety-critical embedded systems**.

Key rules:
- No dynamic memory allocation after initialisation
- No recursion in safety-critical paths
- All variables must be initialised before use
- Avoid implementation-defined behaviour
- Use `static_cast` instead of C-style casts

```cpp
// MISRA compliant cast
int x = static_cast<int>(3.14);    // Correct
int y = (int)(3.14);               // Avoid in MISRA
```

---

## 📁 Suggested Project Structure

```
advanced-cpp-programming/
├── 01_basics/
│   ├── hello.cpp
│   ├── types_control.cpp
│   └── functions.cpp
├── 02_oop/
│   ├── encapsulation.cpp
│   ├── inheritance.cpp
│   ├── polymorphism.cpp
│   └── abstraction.cpp
├── 03_memory/
│   ├── dynamic_alloc.cpp
│   └── smart_pointers.cpp
├── 04_stl/
│   ├── containers.cpp
│   ├── algorithms.cpp
│   └── iterators.cpp
├── 05_advanced/
│   ├── templates.cpp
│   ├── exceptions.cpp
│   ├── concurrency.cpp
│   └── modern_cpp.cpp
└── README.md
```

---

## 🛠️ How to Compile

```bash
# Basic compilation
g++ main.cpp -o output

# With warnings and C++17 standard
g++ -Wall -Wextra -std=c++17 main.cpp -o output

# With threading support
g++ -std=c++17 -pthread main.cpp -o output

# Debug build
g++ -g -std=c++17 main.cpp -o output
gdb ./output
```

---

## 📖 References

- [The C++ Programming Language — Bjarne Stroustrup](https://www.stroustrup.com/4th.html)
- [CPP Reference Documentation](https://en.cppreference.com/)
- [GDB Documentation](https://www.gnu.org/software/gdb/documentation/)
- [MISRA C++ Guidelines](https://www.misra.org.uk/)
- [ISO C++ Standards](https://isocpp.org/)

---

<div align="center">
  Made with ❤️ for Embedded Systems & Software Engineers
</div>
