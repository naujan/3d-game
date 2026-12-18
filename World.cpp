#include "World.h"
#include "Cube.h"
#include "Player.h"

#include <vector>
#include <raylib.h>
#include <raymath.h>

using namespace std;

World::World(int width, int lenght) : width(width), lenght(lenght) {
		
		
		for (int i = 0; i < width; i++) {
				for (int j = 0; j < lenght; j++) {
						cubes.emplace_back(
						Vector3{(float)i, 0.0f, (float)j}, Vector3{1.0f, 1.0f, 1.0f}, DARKGREEN
						);
				}
		}

};

void World::Draw(Player& player) {
		Camera3D camera = player.getCamera();

		Vector3 forward = Vector3Subtract(camera.target, camera.position);
		forward = Vector3Normalize(forward);
		
		renderedCubes = 0;
		for (Cube& cube : cubes) {
				if (Vector3DistanceSqr(camera.position, cube.getPosition()) < 400){
						
						Vector3 toCube = Vector3Subtract(cube.getPosition(), camera.position);
						
						toCube = Vector3Normalize(toCube);
						float dot = Vector3DotProduct(forward, toCube);
						
						if (dot >  0) {
								cube.Draw();
								renderedCubes++;
						};
						
				};
		};
};
int World::getRenderedCubes() const {
		return renderedCubes;
};

