// Mooring Line Header

#ifndef mooringLine_h
#define mooringLine_h

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

struct mooringLine {

    double angle;
    double horizTension;
    double vertTension;
    double horizForce;
    double vertForce;

};

//Functions

double catenaryTension(double weight, double depth, double radius);

void lineForces(mooringLine &line, double tension);

double windForce(double airDensity, double windSpeed, double drag, double area);

double currentForce(double waterDensity, double currentSpeed, double drag, double area);

#endif