#include "Tetris.h"
using namespace std;

int main() {
	Tetris game;
	PaintDevice paintDevice;
	game.render(paintDevice);
	return static_cast<int>(game.run());
}
