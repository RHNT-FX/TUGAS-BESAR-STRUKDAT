#pragma once

#include <string>
#include <SDL.h>
#include "../libs/imgui/imgui.h"

/**
 * ============================================================================
 * INTERFACE DASAR EASTER EGG (GIMMICK)
 * ============================================================================
 * Mahasiswa membuat class turunan dari EasterEgg untuk setiap aksi visual unik.
 * Menggunakan Polimorfisme C++ agar kode bersih dan modular (tanpa tumpukan if-else).
 */
class EasterEgg {
public:
    virtual ~EasterEgg() = default;

    // Dipanggil setiap frame saat area Gimmick aktif dan kata kunci cocok
    virtual void renderUI(SDL_Renderer* renderer) = 0;
};
