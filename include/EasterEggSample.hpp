#pragma once

#include "EasterEgg.hpp"
#include <iostream>
#include <cstdlib>

#define STB_IMAGE_STATIC
#define STB_IMAGE_IMPLEMENTATION
#include "../libs/stb_image.h"

// Helper sederhana untuk memuat file gambar (.png / .jpg) ke SDL_Texture
class TextureHelper {
public:
    static SDL_Texture* loadTexture(SDL_Renderer* renderer, const char* filepath, int& out_w, int& out_h) {
        int channels;
        unsigned char* data = stbi_load(filepath, &out_w, &out_h, &channels, 4);
        if (!data) {
            std::cerr << "[TextureHelper] Gagal memuat gambar: " << filepath << std::endl;
            return nullptr;
        }

        SDL_Surface* surface = SDL_CreateRGBSurfaceWithFormatFrom(
            data, out_w, out_h, 32, 4 * out_w, SDL_PIXELFORMAT_RGBA32
        );
        if (!surface) {
            stbi_image_free(data);
            return nullptr;
        }

        SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);
        SDL_FreeSurface(surface);
        stbi_image_free(data);
        return texture;
    }
};

/**
 * Contoh 1: Gimmick Gambar Meme
 */
class MemeEasterEgg : public EasterEgg {
private:
    std::string imagePath;
    std::string caption;
    SDL_Texture* texture = nullptr;
    int texW = 0;
    int texH = 0;
    bool loaded = false;

public:
    MemeEasterEgg(const std::string& path, const std::string& cap)
        : imagePath(path), caption(cap) {}

    ~MemeEasterEgg() override {
        if (texture) {
            SDL_DestroyTexture(texture);
            texture = nullptr;
        }
    }

    void renderUI(SDL_Renderer* renderer) override {
        if (!loaded) {
            texture = TextureHelper::loadTexture(renderer, imagePath.c_str(), texW, texH);
            loaded = true;
        }

        ImGui::TextColored(ImVec4(1.0f, 0.84f, 0.0f, 1.0f), "[EASTER EGG DETECTED!] %s", caption.c_str());
        ImGui::Separator();

        if (texture) {
            // Skala ukuran gambar agar pas di dalam pane (maks tinggi 300px)
            float displayW = (float)texW;
            float displayH = (float)texH;
            if (displayH > 280.0f) {
                displayW = (280.0f / displayH) * displayW;
                displayH = 280.0f;
            }
            ImGui::Image((ImTextureID)(intptr_t)texture, ImVec2(displayW, displayH));
        } else {
            ImGui::TextColored(ImVec4(1.0f, 0.3f, 0.3f, 1.0f), "(File gambar belum ditemukan di: %s)", imagePath.c_str());
        }
    }
};

/**
 * Contoh 2: Gimmick Hacker / Terminal Matrix
 */
class MatrixEasterEgg : public EasterEgg {
public:
    void renderUI(SDL_Renderer* /*renderer*/) override {
        ImGui::TextColored(ImVec4(0.0f, 1.0f, 0.0f, 1.0f), ">>> SEGMENTATION FAULT (CORE DUMPED) <<<");
        ImGui::TextColored(ImVec4(0.2f, 0.9f, 0.2f, 1.0f), "0x7fff5fbff8a0: 00000000 00000000 deadbeef 00000001");
        ImGui::TextColored(ImVec4(0.2f, 0.9f, 0.2f, 1.0f), "Pointer liar terdeteksi! Mahasiswa lupa free memori!");
        ImGui::Spacing();
        if (ImGui::Button("Buka Solusi di StackOverflow")) {
            #if defined(_WIN32)
                system("start https://stackoverflow.com/questions/2346806/what-is-a-segmentation-fault");
            #elif defined(__APPLE__)
                system("open https://stackoverflow.com/questions/2346806/what-is-a-segmentation-fault");
            #else
                system("xdg-open https://stackoverflow.com/questions/2346806/what-is-a-segmentation-fault &");
            #endif
        }
    }
};
