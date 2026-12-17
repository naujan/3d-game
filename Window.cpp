#include "Window.h"
#include "Player.h"
#include "World.h"

#include <raylib.h>
#include <raymath.h>

Window::Window() {
		SetConfigFlags(FLAG_MSAA_4X_HINT);
		InitWindow(width,height,title);
		SetTargetFPS(0);
		DisableCursor();
		}
		
Window::~Window() {
		CloseWindow();
}

void Window::showDebug(const Player& player, const World& world) const{	

		int totalCubes = world.width*world.lenght;
		int renderedCubes = world.getRenderedCubes();
		int culledCubes = totalCubes - renderedCubes;

		DrawFPS(10, 10);
		Vector3 position = player.getCamera().position;
		DrawText(TextFormat("X: %.2f Y: %.2f Z: %.2f", position.x, position.y, position.z),10, 40, 20, BLACK);
		DrawText(TextFormat("Velocity: %.2f", Vector3Length(player.getVelocity())), 10, 70, 20, BLACK);
		DrawText(TextFormat("Map size: %dx%d", world.lenght, world.width), 10, 100, 20, BLACK); 
		DrawText(TextFormat("Cubes: %d rendered / %d culled / %d total (%.2f%%)", renderedCubes, culledCubes, totalCubes, 100.0f * renderedCubes / totalCubes), 10, 130, 20, BLACK); 	
		};



