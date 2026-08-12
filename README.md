# Mooring Line and Environmental Force Analysis
Simplified C++ analysis of mooring line tension and environmental forces for the NREL OC4 DeepCWind platform

PROJECT OVERVIEW
This project was developed to apply C++ programming to a simplified subsea engineering problem. Platform dimensions and mooring line properties from the NREL OC4 DeepCWind Platform were used to create a model of the mooring system for computation. 

THE PROGRAM CALCULATES: 
Mooring line tension using a simplified caternary model
Horizontal and vertical force components for each of the three mooring lines
Simplified wind loading
Simplified current loading
Resulting force balancing for mooring system

METHODS
The mooring line tension is determined using an iterative numerical calculation based on line weight, anchor depth, and horizontal distance to the anchor.The resulting tension is separated into horizontal and vertical components based on the orientation of each line.
The environmental forces were estimated using the standard drag force relationship: F = 1/2 pV^2CdA
Velocity, density, drag coefficient, and projected area are used as inputs. 

LIMITATIONS
This project is intended to serve as an educational exercise to understand how simple mechanics relate to programming and do not fully reflect the full complexity of the platform geometry, environmental loading, or mooring system. 

REFERENCE
NREL OC4 DeepCWind Platform
