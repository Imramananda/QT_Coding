// SignalSlot.h : Include file for standard system include files,
// or project specific include files.

#pragma once

#include <iostream>
#include <vector>
#include <functional>

// TODO: Reference additional headers your program requires here.

class Signal {
public:
	void connect(std::function<void()> slot);
	void emit();

private:
	std::vector<std::function<void()>> slots;

};

class Receiver {
public: 
	void onSignalReceived();

};