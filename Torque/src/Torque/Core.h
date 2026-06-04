#pragma once

#ifdef TQ_PLATFORM_WINDOWS
	#ifdef TQ_BUILD_DLL
		#define TORQUE_API __declspec(dllexport)
	#else
		#define TORQUE_API __declspec(dllimport)
	#endif
#else
	#error Torque is only available for Windows
#endif

