#include "World.h"
#include "Cube.h"
#include "Player.h"

#include <vector>
#include <raylib.h>
#include <raymath.h>

using namespace std;

World::World(int width, int lenght) {
		
		
		for (int i = 0; i < width; i++) {
				for (int j = 0; j < lenght; j++) {
						cubes.emplace_back(
						Vector3{(float)i, 0.0f, (float)j}, Vector3{2.0f, 1.0f, 2.0f}, DARKGREEN
						);
				}
		}

};

void World::Draw(Player& player) {
		for (Cube& cube : cubes) {
				if (Vector3DistanceSqr(player.getCamera().position, cube.getPosition()) < 100){
						cube.Draw();
				};
};
};
