#include <iostream>
#include "mechanics.hpp"
#include "relativity.hpp"

int main(){
	using namespace std;
	double mass, vel, beta;
	cout<<"Give mass: " << endl;
	cin>>mass;
	cout<<"Give velocity: " << endl;
	cin>>vel;
	cout<<"Give beta: " <<endl;
	cin>>beta;
	double lf = physkit::relativity::lorentzFactor(beta);
	double energy = physkit::mechanics::kineticE(mass,vel);
	double p = physkit::mechanics::momentum(mass, vel);

	cout<< "Energy: "<< energy << endl;
	cout<< "Momentum: "<<p <<endl;
	cout<< "Lorentz factor: " << lf << endl;

	return 0;
}
