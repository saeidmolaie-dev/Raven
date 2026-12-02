#pragma once

#ifdef RAVEN_ENGINE_BUILD
	#define RAVEN_API __declspec(dllexport)
#else
	#define RAVEN_API __declspec(dllimport)
#endif