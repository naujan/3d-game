#pragma once	

#include <vector>
#include "Cube.h"
#include "Player.h"

class World {
		private:
				std::vector<Cube> cubes;
		public:
				int width;
				int lenght;
				
				World(int width, int lenght);
				void Draw(Player& player);
};
