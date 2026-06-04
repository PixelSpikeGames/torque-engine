#pragma once

#ifdef TQ_PLATFORM_WINDOWS

extern Torque::Application* Torque::CreateApplication();

int main(int arhc, char** argv)
{
	auto app = Torque::CreateApplication();
	app->Run();
	delete app;
}

#endif
