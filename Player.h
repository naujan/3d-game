#pragma once

#include <raylib.h>

class World;
class Player {
	private:
		
		float eyeHeight = 2.0f;

		float speed = 10.0f;	
		float sprintingSpeed = 15.0f;

		float acceleration = 50.0f;
		float deceleration = 40.0f;
		float sensitivity = 0.25f;

		bool sprinting = false;
		
		float gravity = 20.0f;
		float jumpForce = 8.0f;
		float verticalVelocity = 0.0f;

		bool grounded = true;

		Camera3D camera = {};
		Vector3 velocity = {};
	
	public:
		Player(World& world);

		void Update();
		 
		Vector3 getVelocity() const ;
		Camera3D getCamera() const ;
};

