#include "Window.h"
#include "Player.h"
#include "Cube.h"

#include <raylib.h>
#include <raymath.h>




int main(void)
{
	Window window;
	Player player;
	Cube testcube = Cube({0.0f, 1.0f, 0.0f}, {2.0f, 2.0f, 2.0f}, RED);
	Cube testcube2 = Cube({5.0f, 2.5f, 2.5f}, {10.0f, 5.0f, 2.0f}, LIGHTGRAY);	
	while(!WindowShouldClose())
	{
		
		

		player.Update();

		BeginDrawing();
		
		ClearBackground(RAYWHITE);
		
		BeginMode3D(player.getCamera());
	
		testcube.Draw();
		testcube2.Draw();	
		DrawGrid(100, 100);
		
		EndMode3D();
		if (IsKeyPressed(KEY_I)) {
			window.debugVisible = !window.debugVisible;
		};
		if (window.debugVisible) {
			window.showDebug(player);
		};

		EndDrawing();
	}

	return 0;
}
