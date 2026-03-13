    #include <iostream>
    using namespace std;

    /*
    ABSTRACT CLASS
    ----------------
    Handles common hardware process:
    230V AC → Regulated DC
    */
    class Remote {
    protected:
    int inputVoltage;
    int regulatedVoltage;
    void regulatePower() {
    double  v_peak;
    const double diode_drop = 0.7; // Typical Si diode drop
    const double sqrt2 = 1.4142;
    v_peak = inputVoltage * sqrt2;
    regulatedVoltage = v_peak - (2 * diode_drop);
    regulatedVoltage=12*(v_peak - diode_drop)/regulatedVoltage;
    cout << "Input AC Voltage : " << (inputVoltage) << "V" << endl;
    //regulatedVoltage = 12; // AC → DC regulation
    cout << "Regulated DC Voltage : " << regulatedVoltage << "V" << endl;
    }

    // Device-specific action (must be implemented)
    virtual void deviceOn() = 0;

    public:
    Remote(int voltage) {
    inputVoltage = voltage;
    }

    // Final operation exposed to user
    void on() {
    regulatePower(); // abstraction: always happens
    deviceOn(); // delegated to derived class
    }
    };

    /*
    DERIVED CLASS
    --------------
    TV-specific behavior
    */
    class TV : public Remote {
    public:
    TV(int voltage) : Remote(voltage) {}

    protected:
    void deviceOn() {
    cout << "TV is ON using " << regulatedVoltage << "V DC" << endl;
    }
    };

    int main() {
    Remote* r = new TV(230); // base class pointer

    r->on(); // user presses ON

    //delete r;
    return 0;
    }
