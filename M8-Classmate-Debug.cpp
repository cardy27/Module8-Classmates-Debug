// Kristoffer Carlino
// C++ 310
// Dr. Robert Flowers
// Module 8 Classmate Debugging Exercise
//This program calculates distance from the sun, orbital period in earth days,
//and also finds closest planet to earth.
#include <iostream>   //for cin and cout
#include <string>     //for planet names
#include <vector>     //dynamic array for planets
#include <iomanip>    //for formatting output
#include <algorithm>  //for calculating distances
using namespace std;  //  FIXED: missing semicolon

// Planet class - defines individual planets with real data
class Planet {
private:
    string name;
    double distanceFromSun;  // in millions of miles from Sun
    double orbitalPeriod;    // in Earth days

public:
    // Constructor
    Planet(string n, double distance, double period) {
        name = n;
        distanceFromSun = distance;
        orbitalPeriod = period;
    }

    // Display planet info
    void displayInfo() {
        cout << fixed << setprecision(1);
        cout << name << ": " << distanceFromSun << " million miles from Sun, "
            << orbitalPeriod << " days to orbit the Sun." << endl;  // ❌ FIXED: incorrect phrase
    }

    string getName() { return name; }
    double getDistance() { return distanceFromSun; }
    double getOrbitalPeriod() { return orbitalPeriod; }
};

// SolarSystem class - manages collection of planets
class SolarSystem {
private:
    vector<Planet> planets;
    string systemName;

public:
    SolarSystem(string name) {
        systemName = name;
    }

    void addPlanet(Planet p) {
        planets.push_back(p);
    }

    void displayAllPlanets() {
        cout << "\n========== " << systemName << " ==========" << endl;
        for (int i = 0; i < planets.size(); i++) {
            planets[i].displayInfo();
        }
        cout << "================================" << endl;
    }

    void findClosestToEarth() {
        double earthDistance = 93.0;
        double closestDistance = 999999;
        string closestPlanet = "";

        for (int i = 0; i < planets.size(); i++) {
            double distance = abs(planets[i].getDistance() - earthDistance);
            if (distance < closestDistance && planets[i].getName() != "Earth") {
                closestDistance = distance;
                closestPlanet = planets[i].getName();
            }
        }

        cout << "\nClosest planet to Earth: " << closestPlanet
            << " (" << closestDistance << " million miles away)" << endl;
    }

    void findFarthestFromEarth() {
        double earthDistance = 93.0;
        double farthestDistance = 0;
        string farthestPlanet = "";

        for (int i = 0; i < planets.size(); i++) {
            double distance = abs(planets[i].getDistance() - earthDistance);
            if (distance > farthestDistance && planets[i].getName() != "Earth") {
                farthestDistance = distance;
                farthestPlanet = planets[i].getName();
            }
        }

        cout << "Farthest planet from Earth: " << farthestPlanet
            << " (" << farthestDistance << " million miles away)" << endl;
    }
}; //  FIXED: missing semicolon after class

int main() {
    SolarSystem ourSystem("Our Solar System");

    ourSystem.addPlanet(Planet("Mercury", 36.0, 88.0));
    ourSystem.addPlanet(Planet("Venus", 67.0, 225.0));
    ourSystem.addPlanet(Planet("Earth", 93.0, 365.25));
    ourSystem.addPlanet(Planet("Mars", 142.0, 687.0));
    ourSystem.addPlanet(Planet("Jupiter", 484.0, 4333.0));
    ourSystem.addPlanet(Planet("Saturn", 887.0, 10759.0));
    ourSystem.addPlanet(Planet("Uranus", 1784.0, 30687.0));
    ourSystem.addPlanet(Planet("Neptune", 2795.0, 60190.0));
    ourSystem.addPlanet(Planet("Pluto", 3670.0, 90560.0));

    ourSystem.displayAllPlanets();
    ourSystem.findClosestToEarth();
    ourSystem.findFarthestFromEarth();

    return 0;
}
