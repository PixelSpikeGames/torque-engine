#include <Torque.h>

class Sandbox : public Torque::Application
{
public:
	Sandbox()
	{

	}

	~Sandbox()
	{

	}
};

Torque::Application* Torque::CreateApplication()
{
	return new Sandbox();
}