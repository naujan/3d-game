#include "Cube.h"
#include <raylib.h>

Cube::Cube(Vector3 position, Vector3 size, Color color) : position(position), size(size), color(color) {}

void Cube::Draw() {
		DrawCubeV(position, size, color);
		//DrawCubeWiresV(position, size, BLACK);
};
Vector3 Cube::getPosition() const {
		return position;
}
