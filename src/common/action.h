//
// Created by Sebastian on 29.11.26.
//

#ifndef SRC_COMMON_ACTION_H
#define SRC_COMMON_ACTION_H

#include <cstdint>

namespace common
{
enum eAction : uint8_t
{
	MoveLeft = 0,
	MoveRight,
	MoveUp,
	MoveDown,
	Interact,
	Hit
};
}

#endif //SRC_COMMON_ACTION_H
