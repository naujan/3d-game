#include "Window.h"
#include "Player.h"
#include "World.h"

#include <raylib.h>
#include <raymath.h>

int main(void)
{
	Window window;
	
	World world = World(316, 316);
	Player player = Player(world);

	while(!WindowShouldClose())
	{

		player.Update();

		BeginDrawing();
		
		ClearBackground(RAYWHITE);
			
		BeginMode3D(player.getCamera());

		world.Draw(player);

		DrawGrid(100, 100);
		
		EndMode3D();

		if (IsKeyPressed(KEY_I)) {
			window.debugVisible = !window.debugVisible;
		};
		if (window.debugVisible) {
			window.showDebug(player, world);
		};

		EndDrawing();
	}

	return 0;
};
