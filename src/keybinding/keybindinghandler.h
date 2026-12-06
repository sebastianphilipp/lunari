//
// Created by Sebastian on 06.12.26.
//

#ifndef SRC_KEYBINDING_KEYBINDINGHANDLER_H
#define SRC_KEYBINDING_KEYBINDINGHANDLER_H

#include <contracts/controller/keybindinghandler.h>
#include <contracts/keybinding/keybindingsfile.h>

#include <unordered_map>

namespace keybinding
{
class KeybindingHandler : public controller::KeybindingHandler
{
public:
	explicit KeybindingHandler(KeybindingsFile&);

	const common::eAction& action(common::eSection, SDL_Keycode) const override;

private:
	const std::unordered_map<common::eSection, std::string> m_sections{
			{common::eSection::Game,  "game"},
			{common::eSection::Chest, "chest"}
	};

	const std::unordered_map<std::string, common::eAction> m_actions{
			{"move_left",  common::eAction::MoveLeft},
			{"move_right", common::eAction::MoveRight},
			{"move_up",    common::eAction::MoveUp},
			{"move_down",  common::eAction::MoveDown}

	};

	KeybindingsFile& m_keybindingsFile;
};
}

#endif //SRC_KEYBINDING_KEYBINDINGHANDLER_H
