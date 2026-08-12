//Main Driver

#include "mooringLine.h"

#include <cmath>
#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

int main(){

    double weight = 1065.7; //Found using NREL OC4 specs
    double depth = 186; //Distance to anchor - extra from fairlead
    double radius = 796.732; //Radius to anchor - fairleads radius

    double horizT = catenaryTension(weight, depth, radius); // solve for single line catenary tension

    cout << "Horizontal Tension:" << horizT << " N" << endl;

     mooringLine lines[3] = { {0}, {120}, {240}}; //set up all three lines 120 degrees apart

     for(int i = 0; i < 3; ++i){

        lineForces(lines[i], horizT);

     } // loop through all lines to find force components on each line using lineForces function

     double sumX = lines[0].horizForce + lines[1].horizForce + lines[2].horizForce; // add all horizontal forces

     double sumY = lines[0].vertForce + lines[1].vertForce + lines[2].vertForce; // add all vertical forces

     cout << "Sum of Horizontal Forces (should be ~0): " << sumX << endl;

     cout << "Sum of Vertical Forces (should be ~0): " << sumY << endl;
     //report out sums

     //External environmental forces - wind and current

     //Area Estimate Using Tower Properties of NREL OC4
      double towerHeight = 77.6; // measured in m, tower top 87.6 - base from NREL OC4 section 2
      double towerBase = 6.5; // measured in m from NREL OC4 section 2
      double towerTop = 3.87; // measured in m from NREL OC4 section 2
      double avgDiameter = (towerBase + towerTop) / 2;
      double windArea = avgDiameter * towerHeight; // rough area estimate of upper tower structure

      // Area Estimate Using Submerged Column Properties of NREL OC4
      double columnDiameter = 12; // measured in m from NREL OC4 Table 3-1
      double columnLength = 14; // measured in m from NREL OC4 Table 3-1
      double currentArea = columnDiameter * columnLength; //rough estimate of submerged structure


    //Wind inputs
    double airDensity = 1.225; // measured in kg/m^3 
    double windSpeed = 27; // measured in m/s taken from definition of severe thunderstorms NOAA of 58mph winds
    double windDrag = 1.1; // assumed coefficient using smooth cylinder in crossflow approximation

    //Current inputs
    double waterDensity = 1025; // measured in kg/m^3 
    double currentSpeed = 1.2; // measured in m/s taken from general faster ocean current speeds from NASA OSCAR data
    double currentDrag = 0.61; // coefficient sourced from NREL OC4 Table 4-4 drag coefficients

    double totalWind = windForce(airDensity, windSpeed, windDrag, windArea); // calculate force from wind
    double totalCurrent = currentForce(waterDensity, currentSpeed, currentDrag, currentArea); // calculate force from current

    cout << "Wind Force: " << totalWind << " N" << endl;
    cout<< "Current Force: " << totalCurrent << " N" << endl;

    return 0;

}