#pragma once

#include <raylib.h>

class Player {
	private:
		float speed = 10.0f;	
		float sprintingSpeed = 15.0f;

		float acceleration = 50.0f;
		float deceleration = 40.0f;
		float sensitivity = 0.25f;

		bool sprinting = false;


		Camera3D camera = {};
		Vector3 velocity = {};
	
	public:
		Player();

		void Update();
		 
		Vector3 getVelocity() const ;
		Camera3D getCamera() const ;
};

