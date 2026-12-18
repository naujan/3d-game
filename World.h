#pragma once	

#include <vector>
#include "Cube.h"

class Player;
class World {
		private:
				std::vector<Cube> cubes;
				int renderedCubes = 0;
		public:
				int width;
				int lenght;
				Vector3 center = {(float)((width-1)*0.5f), 0.0f, (float)((lenght-1)*0.5f)};
				
				World(int width, int lenght);
				void Draw(Player& player);
				int getRenderedCubes() const;
};
