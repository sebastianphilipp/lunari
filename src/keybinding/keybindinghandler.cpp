//
// Created by Sebastian on 06.12.26.
//

#include <keybinding/keybindinghandler.h>

namespace keybinding
{
KeybindingHandler::KeybindingHandler(KeybindingsFile& keybindingsFile) : m_keybindingsFile{keybindingsFile}
{}

const common::eAction& KeybindingHandler::action(common::eSection section, SDL_Keycode keycode) const
{
	const std::string action = m_keybindingsFile.action(m_sections.at(section), keycode);
	return m_actions.at(action);
}
}
