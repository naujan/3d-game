#include <raylib.h>
#include <raymath.h>



class Player {
	private:
		float speed = 10.0f;	
		float sprintingSpeed = 15.0f;

		float acceleration = 50.0f;
		float deceleration = 40.0f;
		float sensitivity = 0.1f;

		bool sprinting = false;


		Camera3D camera = { 0 };
		Vector3 velocity = {};
	
	public:
		Player() {
			camera.position = (Vector3){0.0f, 1.8f, 5.0f};
			camera.target = (Vector3){0.0f, 1.8f, 0.0f};
			camera.up = (Vector3){0.0f, 1.0f, 0.0f};
			camera.fovy = 90.0f;
			camera.projection = CAMERA_PERSPECTIVE;
		};

		void Update() {
			Vector3 movement = {};
			Vector3 rotation = {};

			float dt = GetFrameTime();

			sprinting = (IsKeyDown(KEY_LEFT_SHIFT) && !IsKeyDown(KEY_S));

			if (IsKeyDown(KEY_W)) { movement.x += 1.0f; }
			if (IsKeyDown(KEY_S)) { movement.x -= 1.0f; }
			if (IsKeyDown(KEY_D)) { movement.y += 1.0f; }
			if (IsKeyDown(KEY_A)) { movement.y -= 1.0f; }
			
			movement = Vector3Normalize(movement);

			Vector3 target = Vector3Scale(movement, sprinting ? sprintingSpeed : speed);

			float rate = acceleration;

			if (Vector3Length(velocity) > Vector3Length(target)) {
				rate = deceleration;
			}

			velocity = Vector3MoveTowards(velocity, target, rate * dt);
			
			movement = Vector3Scale(velocity, dt);
			
			Vector2 mouseDelta = GetMouseDelta();
			rotation.x = mouseDelta.x * sensitivity;
			rotation.y = mouseDelta.y * sensitivity;
			
			UpdateCameraPro(&camera,movement,rotation,0);
		};
		 
		Vector3 getVelocity() const {
			return velocity;
		}
		Camera3D getCamera() const {
			return camera;
		}
};

class Window {
	private:
		const int width = 1920;
		const int height = 1080;
		const char* title = "Test game";
	
	public:
		
		bool debugVisible = false;

		Window() {
			InitWindow(width,height,title);
			SetTargetFPS(60);
			DisableCursor();
		}
		
		~Window() {
			CloseWindow();
		}

		void showDebug(const Player& player) const{
			
			DrawFPS(10, 10);
			Vector3 position = player.getCamera().position;
			DrawText(TextFormat("X: %.2f Y: %.2f Z: %.2f", position.x, position.y, position.z),10, 40, 20, BLACK);
			DrawText(TextFormat("Velocity: %.2f", Vector3Length(player.getVelocity())), 10, 70, 20, BLACK);
		};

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
