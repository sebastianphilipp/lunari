//
// Created by Sebastian on 06.12.26.
//

#include <string>

#include <boost/property_tree/ini_parser.hpp>

#include <file/keybindings.h>

namespace file
{
const std::string Keybindings::action(std::string section, SDL_Keycode keycode) const
{
	boost::property_tree::ptree config;
	boost::property_tree::ini_parser::read_ini(kPath.data(), config);

	for (const auto& [action, entry]: config.get_child(section))
	{
		if (entry.get_value<std::string>() == SDL_GetKeyName(keycode))
		{
			return action;
		}
	}
	return {};
}
}
