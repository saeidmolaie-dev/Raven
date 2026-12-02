#pragma once

#include "../../Core/Raven.Engine.Primitives/Primitives.h"

namespace Raven::Engine::Memory
{
	enum class Protection : Raven::Engine::Primitives::Int32
	{
		None = 0,
		Read = 1 << 0,
		Write = 1 << 1,
		Execute = 1 << 2
	};
}