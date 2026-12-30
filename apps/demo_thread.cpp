#include <iostream>
#include <thread>

void thread(){
	std::cout<<"Hello from a thread. Ignore this"<<std::endl;

};

int main(){
	std::thread t(thread);
	t.join();
	return 0;

}
