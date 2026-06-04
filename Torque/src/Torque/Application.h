#pragma once

#include "Core.h"

namespace Torque {

	class TORQUE_API Application
	{
	public:
		Application();
		virtual ~Application();

		void Run();
	};

	// Define in client
	Application* CreateApplication();

}