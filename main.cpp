#include <raylib.h>
#include <raymath.h>

class Window {
	private:
		const int width = 1920;
		const int height = 1080;
		const char* title = "Test game";
	
	public:

		Window() {
			InitWindow(width,height,title);
			SetTargetFPS(60);
			DisableCursor();
		}
		
		~Window() {
			CloseWindow();
		}
	
};

class Player {
	private:
		float speed = 1;
		Camera3D camera = { 0 };

	public:
		Player() {
			camera.position = (Vector3){0.0f, 1.8f, 5.0f};
			camera.target = (Vector3){0.0f, 1.8f, 0.0f};
			camera.up = (Vector3){0.0f, 1.0f, 0.0f};
			camera.fovy = 45.0f;
			camera.projection = CAMERA_PERSPECTIVE;
		};

		void Update() {
			UpdateCamera(&camera, CAMERA_FIRST_PERSON);
		};

		Camera3D getCamera() const {
			return camera;
		}
};

class Cube {
	private:
		Vector3 position;
		Vector3 size;
		Color color;
	public:
		Cube(Vector3 position, Vector3 size, Color color) : position(position), size(size), color(color) {}
		void Draw() {
			DrawCubeV(position, size, color);
			DrawCubeWiresV(position,size,MAROON);
		};
};

int main(void)
{
	Window window;
	Player player;
	Cube testcube = Cube({0.0f, 1.0f, 0.0f}, {2.0f, 2.0f, 2.0f}, RED);

	while(!WindowShouldClose())
	{
		player.Update();

		BeginDrawing();
		
		ClearBackground(RAYWHITE);
		
		BeginMode3D(player.getCamera());
	
		testcube.Draw();
		
		DrawGrid(10, 10);
		
		EndMode3D();
		EndDrawing();
	}

	return 0;
}
