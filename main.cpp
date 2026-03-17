#include "raylib.h"

int main() {
  InitWindow(600, 600, "Particle System");

  Camera3D camera = {0};
  camera.position = (Vector3){10.0f, 10.0f, 10.0f}; // Camera position X , Y , Z
  camera.target = (Vector3){0.0f, 0.0f, 0.0f}; // Where Camera is looking at
  camera.up = (Vector3){0.0f, 1.0f, 0.0f}; // Up vector (rotation toward target)
  camera.fovy = 45.0f; // field-of-view in Y degrees perspective
  camera.projection = CAMERA_PERSPECTIVE;

  Vector3 cubePosition = {0.0f, 0.0f, 0.0f};

  DisableCursor(); // Limit cursor to relative movement inside window

  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    float dt = GetFrameTime(); // FPS counter

    UpdateCamera(&camera, CAMERA_FREE);

    if (IsKeyPressed(KEY_Z))
      camera.target = (Vector3){0.0f, 0.0f, 0.0f}; // Press z to reset camera

    BeginDrawing();

    ClearBackground(BLACK);

    BeginMode3D(camera);

    DrawCube(cubePosition, 2.0f, 2.0f, 2.0f, RED);
    DrawCubeWires(cubePosition, 2.0f, 2.0f, 2.0f, MAROON);

    DrawGrid(10, 1.0f);

    EndMode3D();

    DrawRectangle(10, 10, 320, 93, Fade(SKYBLUE, 0.5f));
    DrawRectangleLines(10, 10, 320, 93, BLUE);

    DrawText("Free camera default controls:", 20, 20, 10, BLACK);
    DrawText("- Mouse Wheel to Zoom in-out", 40, 40, 10, DARKGRAY);
    DrawText("- Mouse Wheel Pressed to Pan", 40, 60, 10, DARKGRAY);
    DrawText("- Z to zoom to (0, 0, 0)", 40, 80, 10, DARKGRAY);

    EndDrawing();
  }

  CloseWindow();
  return 0;
}
