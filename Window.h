#pragma once

class World;
class Player;

class Window {
	private:
		const int width = 1920;
		const int height = 1080;
		const char* title = "Test game";
	
	public:
		
		bool debugVisible = false;

		Window();

		~Window();

		void showDebug(const Player& player, const World& world) const;
};
