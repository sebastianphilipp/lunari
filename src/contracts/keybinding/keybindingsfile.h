//
// Created by Sebastian on 06.12.26.
//

#ifndef SRC_CONTRACTS_KEYBINDING_KEYBINDINGSFILE_H
#define SRC_CONTRACTS_KEYBINDING_KEYBINDINGSFILE_H

#include <SDL3/SDL.h>

#include <string>

namespace keybinding
{
class KeybindingsFile
{
public:
	virtual const std::string action(std::string, SDL_Keycode) const = 0;
};
}

#endif //SRC_CONTRACTS_KEYBINDING_KEYBINDINGSFILE_H
