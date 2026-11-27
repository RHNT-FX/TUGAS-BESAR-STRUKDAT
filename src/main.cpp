#include <iostream>
#include <string>
#include <algorithm>

#include <SDL.h>
#include "../libs/imgui/imgui.h"
#include "../libs/imgui/imgui_impl_sdl2.h"
#include "../libs/imgui/imgui_impl_sdlrenderer2.h"

#include "../include/EasterEgg.hpp"
#include "../include/RedBlackTree.hpp"
#include "../include/HashMap.hpp"
#include "../include/ThemeHelper.hpp"

// Utility sederhana: Ubah string menjadi lowercase
std::string toLower(const std::string& str) {
    std::string s = str;
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return std::tolower(c); });
    return s;
}

int main(int argc, char* argv[]) {
    (void)argc; (void)argv;

    // 1. Inisialisasi SDL
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER | SDL_INIT_GAMECONTROLLER) != 0) {
        std::cerr << "Error SDL_Init: " << SDL_GetError() << std::endl;
        return -1;
    }

    SDL_WindowFlags window_flags = (SDL_WindowFlags)(SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI);
    SDL_Window* window = SDL_CreateWindow(
        "Kamus Gimmick C++ — Starter UI Template",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
        900, 680, window_flags
    );

    if (!window) {
        std::cerr << "Error SDL_CreateWindow: " << SDL_GetError() << std::endl;
        return -1;
    }

    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_PRESENTVSYNC | SDL_RENDERER_ACCELERATED);
    if (!renderer) {
        std::cerr << "Error SDL_CreateRenderer: " << SDL_GetError() << std::endl;
        return -1;
    }

    // 2. Inisialisasi Dear ImGui
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO(); (void)io;
    io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;

    // Styling Default (MAHASISWA WAJIB GANTI SESUAI TEMA KELOMPOK!)
    // Buka include/ThemeHelper.hpp untuk melihat referensi kustomisasi warna
    ImGui::StyleColorsDark();
    ImGuiStyle& style = ImGui::GetStyle();
    style.WindowRounding = 8.0f;
    style.FrameRounding = 5.0f;

    ImGui_ImplSDL2_InitForSDLRenderer(window, renderer);
    ImGui_ImplSDLRenderer2_Init(renderer);

    // ========================================================================
    // TODO KELOMPOK: INISIALISASI STRUKTUR DATA & DAFTARKAN EASTER EGG KALIAN
    // ========================================================================
    // Contoh untuk kelompok jalur Red-Black Tree:
    // RedBlackTree dictIDtoEN;
    // RedBlackTree dictENtoID;
    //
    // Contoh untuk kelompok jalur Custom Hash Map:
    // CustomHashMap dictIDtoEN;
    // CustomHashMap dictENtoID;
    //
    // [TODO]: Muat dataset kata dan pasangkan dengan objek EasterEgg buatan kalian!
    // ========================================================================

    // State Antarmuka (UI)
    char inputBuffer[256] = "";
    std::string currentTranslation = "";
    EasterEgg* currentGimmick = nullptr;
    int currentMode = 0; // 0: Indonesia -> English, 1: English -> Indonesia

    // Main Event Loop
    bool done = false;
    while (!done) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            ImGui_ImplSDL2_ProcessEvent(&event);
            if (event.type == SDL_QUIT)
                done = true;
            if (event.type == SDL_WINDOWEVENT && event.window.event == SDL_WINDOWEVENT_CLOSE && event.window.windowID == SDL_GetWindowID(window))
                done = true;
        }

        // Render Frame ImGui
        ImGui_ImplSDLRenderer2_NewFrame();
        ImGui_ImplSDL2_NewFrame();
        ImGui::NewFrame();

        int winW, winH;
        SDL_GetWindowSize(window, &winW, &winH);
        ImGui::SetNextWindowPos(ImVec2(0, 0));
        ImGui::SetNextWindowSize(ImVec2((float)winW, (float)winH));

        ImGuiWindowFlags windowFlags = ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoMove;
        ImGui::Begin("MainWindow", nullptr, windowFlags);

        // Header Title
        ImGui::TextColored(ImVec4(0.4f, 0.8f, 1.0f, 1.0f), "KAMUS GIMMICK C++ — STARTER UI TEMPLATE");
        ImGui::Separator();

        // 1. Selector Bahasa (Radio Button)
        ImGui::Text("Arah Terjemahan:");
        ImGui::SameLine();
        if (ImGui::RadioButton("Indonesia -> English", &currentMode, 0)) {
            currentTranslation = "";
            currentGimmick = nullptr;
        }
        ImGui::SameLine();
        if (ImGui::RadioButton("English -> Indonesia", &currentMode, 1)) {
            currentTranslation = "";
            currentGimmick = nullptr;
        }

        ImGui::Spacing();

        // 2. Baris Input & Output (2 Kolom)
        ImGui::Columns(2, "dictColumns", true);

        // Kolom Kiri: Input
        ImGui::Text(currentMode == 0 ? "Masukkan Kata (Indonesia):" : "Enter Word (English):");
        ImGui::SetNextItemWidth(-1);
        if (ImGui::InputText("##InputBox", inputBuffer, sizeof(inputBuffer))) {
            std::string query = toLower(inputBuffer);
            query.erase(0, query.find_first_not_of(" \t\n\r"));
            query.erase(query.find_last_not_of(" \t\n\r") + 1);

            if (query.empty()) {
                currentTranslation = "";
                currentGimmick = nullptr;
            } else {
                // ============================================================
                // TODO KELOMPOK: PANGGIL PENCARIAN STRUKTUR DATA KALIAN
                // ============================================================
                // Hubungkan pencarian ke instance RBT / Hash Map kelompok kalian:
                //
                // std::string hasilArti;
                // EasterEgg* hasilGimmick = nullptr;
                // bool found = (currentMode == 0)
                //     ? dictIDtoEN.search(query, hasilArti, hasilGimmick)
                //     : dictENtoID.search(query, hasilArti, hasilGimmick);
                //
                // if (found) {
                //     currentTranslation = hasilArti;
                //     currentGimmick = hasilGimmick;
                // } else {
                //     currentTranslation = "[Kata tidak terdaftar]";
                //     currentGimmick = nullptr;
                // }
                // ============================================================

                // Placeholder sebelum mahasiswa menghubungkan struktur data mereka:
                currentTranslation = "[Hubungkan ke search() struktur data kelompok kalian]";
                currentGimmick = nullptr;
            }
        }

        ImGui::NextColumn();

        // Kolom Kanan: Output
        ImGui::Text(currentMode == 0 ? "Terjemahan (English):" : "Terjemahan (Indonesia):");
        ImGui::SetNextItemWidth(-1);
        ImGui::InputText("##OutputBox", (char*)currentTranslation.c_str(), currentTranslation.size() + 1, ImGuiInputTextFlags_ReadOnly);

        ImGui::Columns(1);

        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();

        // 3. AREA GIMMICK PANE
        ImGui::TextColored(ImVec4(1.0f, 0.8f, 0.3f, 1.0f), "=== AREA GIMMICK & EASTER EGG ===");

        ImGui::BeginChild("GimmickPane", ImVec2(0, 0), true);

        if (currentGimmick != nullptr) {
            // Render visual Easter Egg jika kata kunci cocok
            currentGimmick->renderUI(renderer);
        } else {
            // Placeholder instruksi untuk mahasiswa
            ImGui::Spacing();
            ImGui::TextColored(ImVec4(0.5f, 0.5f, 0.5f, 1.0f), "Area ini akan me-render tampilan Easter Egg saat kata kunci cocok.");
            ImGui::Spacing();
            ImGui::BulletText("Mahasiswa wajib membuat class turunan dari EasterEgg (include/EasterEgg.hpp).");
            ImGui::BulletText("Lengkapi implementasi Red-Black Tree atau Custom Hash Map dari nol!");
            ImGui::BulletText("Rombak tampilan UI ini sekreatif mungkin sesuai tema kelompok masing-masing.");
        }

        ImGui::EndChild();
        ImGui::End();

        // Render ke layar
        ImGui::Render();
        SDL_SetRenderDrawColor(renderer, 25, 25, 25, 255);
        SDL_RenderClear(renderer);
        ImGui_ImplSDLRenderer2_RenderDrawData(ImGui::GetDrawData(), renderer);
        SDL_RenderPresent(renderer);
    }

    // Cleanup
    ImGui_ImplSDLRenderer2_Shutdown();
    ImGui_ImplSDL2_Shutdown();
    ImGui::DestroyContext();

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}
