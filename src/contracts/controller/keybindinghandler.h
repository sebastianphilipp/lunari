//
// Created by Sebastian on 29.11.26.
//

#ifndef SRC_CONTRACTS_CONTROLLER_KEYBINDINGHANDLER_H
#define SRC_CONTRACTS_CONTROLLER_KEYBINDINGHANDLER_H

#include <SDL3/SDL.h>

#include <common/section.h>
#include <common/action.h>

namespace controller
{
class KeybindingHandler
{
public:
	virtual const common::eAction& action(common::eSection, SDL_Keycode) const = 0;
};
}

#endif //SRC_CONTRACTS_CONTROLLER_KEYBINDINGHANDLER_H
