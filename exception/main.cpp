#include <iostream>
#include <stdexcept>
using namespace std;

void test() {
    throw invalid_argument("Invalid input value");
}

int main() {

    try {
        test();
    }
    catch (const logic_error& e) {
        cout << "Logic Error: " << e.what() << endl;
    }
    catch (const exception& e) {
        cout << "General Error: " << e.what() << endl;
    }

    return 0;
}
