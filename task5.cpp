#include <iostream>
using namespace std;

class Activity {
public:
    virtual double calculateCaloriesBurned() = 0;
    virtual void display() = 0;
    virtual ~Activity() {}
};

class Running : public Activity {
    double distance;
    double time;

public:
    Running(double d, double t) {
        distance = d;
        time = t;
    }

    double calculateCaloriesBurned() override {
        return distance * 60;
    }

    void display() override {
        cout << "Running Calories Burned: " << calculateCaloriesBurned() << endl;
    }
};

class Cycling : public Activity {
    double speed;
    double time;

public:
    Cycling(double s, double t) {
        speed = s;
        time = t;
    }

    double calculateCaloriesBurned() override {
        return speed * time * 40;
    }

    void display() override {
        cout << "Cycling Calories Burned: " << calculateCaloriesBurned() << endl;
    }
};

int main() {
    Running r(5, 30);
    Cycling c(20, 1.5);

    Activity* a;

    a = &r;
    a->display();

    a = &c;
    a->display();

    return 0;
}
