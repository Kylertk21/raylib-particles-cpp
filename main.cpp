#include "raylib.h"

int main() {
  InitWindow(600, 600, "Particle System");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    float dt = GetFrameTime(); // FPS counter

    BeginDrawing();
    ClearBackground(BLACK);
    EndDrawing();
  }

  CloseWindow();
  return 0;
}
