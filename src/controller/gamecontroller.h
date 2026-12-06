//
// Created by Sebastian on 25.10.26.
//

#ifndef SRC_CONTROLLER_GAMECONTROLLER_H
#define SRC_CONTROLLER_GAMECONTROLLER_H

#include <contracts/gui/gamecontroller.h>
#include <contracts/controller/keybindinghandler.h>

#include <common/action.h>

#include <array>
#include <string>

#include <unordered_map>

namespace controller
{
class GameController : public gui::GameController
{
public:
	explicit GameController(KeybindingHandler&);
	void processKey(SDL_Keycode key) override;

private:
	void moveLeftHandler();
	void moveRightHandler();
	void moveUpHandler();
	void moveDownHandler();
	void interactHandler();
	void hitHandler();

	std::unordered_map<common::eAction, void (GameController::*)()> m_function{
			{common::eAction::MoveLeft,  &GameController::moveLeftHandler},
			{common::eAction::MoveRight, &GameController::moveRightHandler},
			{common::eAction::MoveUp,    &GameController::moveUpHandler},
			{common::eAction::MoveDown,  &GameController::moveDownHandler},
			{common::eAction::Interact,  &GameController::interactHandler},
			{common::eAction::Hit,       &GameController::hitHandler}
	};

	KeybindingHandler& m_keybindingHandler;
};
}

#endif //SRC_CONTROLLER_GAMECONTROLLER_H
