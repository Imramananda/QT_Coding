// SignalSlot.cpp : Defines the entry point for the application.
//
#include "SignalSlot.h"

using namespace std;
void f()
{
	cout << "aryan " << a << endl;
}

void Signal::connect(std::function<void()> slot)
{
	slots.push_back(slot);
}

void Signal::emit{
for (const auto& slot : slots)
 slot();
}

void Receiver::onSignalReceived()
{
	std::cout << "Signal received by receiver" << std::endl;
}

int main()
{
	cout << "Hello CMake." << endl;
	f();

	Signal s;
	Receiver r;

	s.coonect([&r]() { r.onSignalReceived(); });

		s.emit();
	return 0;
}
