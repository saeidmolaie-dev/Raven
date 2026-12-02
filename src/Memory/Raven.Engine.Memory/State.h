#pragma once

namespace Raven::Engine::Memory
{
	enum class State
	{
		Free,
		Reserved,
		Committed
	};
}