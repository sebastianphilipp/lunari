//
// Created by Sebastian on 25.10.26.
//

#include <controller/gamecontroller.h>

#include <common/section.h>

namespace controller
{
GameController::GameController(controller::KeybindingHandler& keybindingHandler) : m_keybindingHandler{keybindingHandler}
{}

void GameController::processKey(SDL_Keycode key)
{
	const auto handler = m_function.at(m_keybindingHandler.action(common::eSection::Game, key));
	(this->*handler)();
}
}
