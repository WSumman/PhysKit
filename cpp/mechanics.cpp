#include "mechanics.hpp"
#include <cmath>

namespace physkit{
	namespace mechanics{
double kineticE(double mass, double velocity) {
	return 0.5*mass*pow(velocity,2);
};

double momentum(double mass, double velocity){
	return mass*velocity;
}}}
