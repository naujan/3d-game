#include "Player.h"
#include "World.h"

#include <raymath.h>

Player::Player(World& world) {
			camera.position = world.center;
			camera.position.y += 2.5f;
			camera.target = (Vector3){0.0f, 1.8f, 0.0f};
			camera.up = (Vector3){0.0f, 1.0f, 0.0f};
			camera.fovy = 90.0f;
			camera.projection = CAMERA_PERSPECTIVE;
		};

void Player::Update() {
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
		
		    float nextY = camera.position.y + verticalVelocity * dt; 
				
		   
			movement.z = verticalVelocity * dt;

			if (IsKeyPressed(KEY_SPACE) && grounded) {
					grounded = false;
					verticalVelocity += jumpForce;
			}
		    if (!grounded ) {
				verticalVelocity -= gravity * dt;
			};
			
		    if (nextY <= 2.5F && verticalVelocity <= 0.0f) {
				grounded = true;
				verticalVelocity = 0;
				movement.z = 2.5f - camera.position.y;	
			};


			
			UpdateCameraPro(&camera,movement,rotation,0);
		};
		 
Vector3 Player::getVelocity() const {
	return velocity;
}
Camera3D Player::getCamera() const {
	return camera;
}

		

