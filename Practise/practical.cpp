#include <bits/stdc++.h>
using namespace std;

class ServiceRecord {
public:
    string serviceName;
    float cost;

    void setter() {
        cout << "Enter Service Name" << endl;
        cin >> serviceName;
        cout << "Enter Cost" << endl;
        cin >> cost;
    }

    void display() {
        cout << "Name" << serviceName << "Cost" << cost << endl;
    }
};

class Vehicle {
public:
    string vehicleNo, ownerName;
    int serviceCount;
    ServiceRecord* services;

    Vehicle(int n) {
        serviceCount = n;
        services = new ServiceRecord[n];
    }

    void input() {
        cout << "Enter Number" << endl;
        cin >> vehicleNo;
        cout << "Enter Owner Name";
        cin >> ownerName;
        for (int i = 0; i < serviceCount; i++) {
            services[i].setter();
        }
    }

    void display() {
        cout << "Number" << vehicleNo << endl;
        cout << "Owner Name : " << ownerName << endl;
        float total = 0;
        for (int i = 0; i < serviceCount; i++) {
            services[i].display();
            total += services[i].cost;
        }
        cout << "Total " << total << endl;
    }

    ~Vehicle() {
        delete[] services;
    }
};

int main() {
    int n;
    cin >> n;
    Vehicle* v = new Vehicle(n);
    v->input();
    v->display();
    delete v;
    return 0;
}