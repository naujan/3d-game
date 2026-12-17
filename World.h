#pragma once	

#include <vector>
#include "Cube.h"
#include "Player.h"

class World {
		private:
				std::vector<Cube> cubes;
				int renderedCubes = 0;
		public:
				int width;
				int lenght;
				
				World(int width, int lenght);
				void Draw(Player& player);
				int getRenderedCubes() const;
};
