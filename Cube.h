#include <raylib.h>

class Cube {
	private:
		Vector3 position;
		Vector3 size;
		Color color;
	public:
		Cube(Vector3 position, Vector3 size, Color color); 

		void Draw();
};
