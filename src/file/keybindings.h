//
// Created by Sebastian on 06.12.26.
//

#ifndef SRC_FILE_KEYBINDINGS_H
#define SRC_FILE_KEYBINDINGS_H

#include <contracts/keybinding/keybindingsfile.h>

#include <string_view>

namespace file
{
class Keybindings : public keybinding::KeybindingsFile
{
public:
	const std::string action(std::string section, SDL_Keycode keycode) const override;

private:
	static constexpr std::string_view kPath{"config/keybinds.ini"};
};
}

#endif //SRC_FILE_KEYBINDINGS_H
