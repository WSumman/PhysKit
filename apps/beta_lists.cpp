#include <iostream>
#include "relativity.hpp"

int main(){
	using namespace std;
	double beta;
	for (beta = 0.0; beta <1.0; beta+= 0.1){
	cout << beta << " " << physkit::relativity::lorentzFactor(beta) << endl;
	}
	return 0;

}
