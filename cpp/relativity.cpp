#include "relativity.hpp"
#include <cmath>

namespace physkit{
namespace relativity{
double lorentzFactor(double beta){
	return 1/sqrt(1-pow(beta,2));
}
}
}
