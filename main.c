#include "raylib.h"

// -----------------------------
// Définition de la structure
// -----------------------------
typedef struct {
    float x;      // centre X
    float y;      // centre Y
    float rayon;  // rayon du cercle
} cercle;

int main(void) {

    const int L = 400;     // largeur et hauteur de la fenêtre
    InitWindow(L, L, "ECE RAYLIB - Exercice 2102");
    SetTargetFPS(60);

    // Initialisation du cercle
    cercle c;
    c.x = L / 2;
    c.y = L / 2;
    c.rayon = 50.0f;

    while (!WindowShouldClose()) {

        // --- Réduire le rayon (touche r) ---
        if (IsKeyPressed(KEY_R)) {
            c.rayon -= 5.0f;
            if (c.rayon < 1.0f) c.rayon = 1.0f;
        }

        // --- Agrandir le rayon (touche g) ---
        if (IsKeyPressed(KEY_G)) {
            c.rayon += 5.0f;

            // Le rayon max = moitié de la fenêtre
            if (c.rayon > L / 2) c.rayon = L / 2;
        }

        // --- Affichage ---
        BeginDrawing();
        ClearBackground(RAYWHITE); // fond bleu-vert du TP

        DrawCircle(c.x, c.y, c.rayon, RED);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
