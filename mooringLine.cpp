//Mooring Line Implementation

#include "mooringLine.h"

#include <cmath>
#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

const double pi = 3.14159265358979;

double catenaryTension(double weight, double depth, double radius){

    //Designate holding variables for upper and lower bounds of tension

    double lowT = 1;
    double highT = 10000000;
    double midT;
    double a;
    double depthCalc;
    double tolerance = 0.001;
    int maxLoop = 10000;


    //Loop through looking for value midT that is close to the actual depth where you would find a place with only horizontal tension
    for(int i = 0; i < maxLoop; ++i){

        midT = (lowT + highT) / 2;

        a = midT / weight;

        depthCalc = a * cosh(radius / a) - a;

        if(abs(depthCalc - depth) < tolerance){

            break;

        }

        else if(depthCalc > depth){

            lowT = midT;

        } else {

            highT = midT;

        }


    }

    return midT;

}

void lineForces(mooringLine &line, double tension){

double radians = line.angle * pi / 180.0;

line.horizForce = tension * cos(radians);

line.vertForce = tension * sin(radians);

//Uses line vector to figure out forces in the vertical and horizontal components

}

double windForce(double airDensity, double windSpeed, double drag, double area){

return 0.5 * airDensity * windSpeed * windSpeed * drag * area;

//Introduces force acting on the platform from a wind force by using an area estimate of the platform above the surface

}

double currentForce(double waterDensity, double currentSpeed, double drag, double area){

return 0.5 * waterDensity * currentSpeed * currentSpeed * drag * area;

//Introduces a current force acting on the platform using an area estimate

}


