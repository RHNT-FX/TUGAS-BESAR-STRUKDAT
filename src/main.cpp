#include <iostream>
#include <string>
#include <algorithm>
#include <fstream>
#include <sstream>
#include <vector>

#include <SDL.h>
#include "../libs/imgui/imgui.h"
#include "../libs/imgui/imgui_impl_sdl2.h"
#include "../libs/imgui/imgui_impl_sdlrenderer2.h"

#include "../include/EasterEgg.hpp"
#include "../include/EasterEggSample.hpp"
#include "../include/RedBlackTree.hpp"
#include "../include/HashMap.hpp"
#include "../include/ThemeHelper.hpp"

// Utility: Ubah string menjadi lowercase
std::string toLower(const std::string& str) {
    std::string s = str;
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return std::tolower(c); });
    return s;
}

int main(int argc, char* argv[]) {
    // 1. Inisialisasi SDL
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER | SDL_INIT_GAMECONTROLLER) != 0) {
        std::cerr << "Error SDL_Init: " << SDL_GetError() << std::endl;
        return -1;
    }

    // Buat Window & Renderer
    SDL_WindowFlags window_flags = (SDL_WindowFlags)(SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI);
    SDL_Window* window = SDL_CreateWindow(
        "Kamus Gimmick C++ — Praktikum Struktur Data",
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
    // Contoh mengganti ke tema kelompok:
    // ThemeHelper::applyProgrammerTheme();
    // ThemeHelper::applyGamerTheme();
    // ThemeHelper::applyJakselTheme();
    // ThemeHelper::applyCryptoTheme();
    ImGui::StyleColorsDark();
    ImGuiStyle& style = ImGui::GetStyle();
    style.WindowRounding = 8.0f;
    style.FrameRounding = 5.0f;
    style.ItemSpacing = ImVec2(10.0f, 8.0f);

    ImGui_ImplSDL2_InitForSDLRenderer(window, renderer);
    ImGui_ImplSDLRenderer2_Init(renderer);

    // 3. Setup Struktur Data & Pemuatan Data
    // Catatan: Mahasiswa bisa menggunakan RedBlackTree ATAU CustomHashMap sesuai undian kelompok!
    RedBlackTree dictIDtoEN;
    RedBlackTree dictENtoID;

    // Daftarkan beberapa contoh Easter Egg
    MemeEasterEgg* memeBodoh = new MemeEasterEgg("assets/bodoh.png", "Kenapa kamu cari kata ini? Meme Bodoh Terpicu!");
    MemeEasterEgg* memeBohong = new MemeEasterEgg("assets/bohong.jpg", "Detektor Kebohongan Aktif!");
    MatrixEasterEgg* matrixSegfault = new MatrixEasterEgg();

    // Sisipkan kata sampel ke RBT
    dictIDtoEN.insert("bodoh", "stupid", memeBodoh);
    dictENtoID.insert("stupid", "bodoh", memeBodoh);

    dictIDtoEN.insert("bohong", "deceive", memeBohong);
    dictENtoID.insert("deceive", "bohong", memeBohong);

    dictIDtoEN.insert("segfault", "segmentation fault (core dumped)", matrixSegfault);
    dictENtoID.insert("segmentation fault", "segfault", matrixSegfault);

    dictIDtoEN.insert("terimakasih", "thank you", nullptr);
    dictENtoID.insert("thank you", "terimakasih", nullptr);

    // Muat data tambahan dari dataset.csv jika ada
    std::ifstream csvFile("data/dataset.csv");
    if (csvFile.is_open()) {
        std::string line;
        std::getline(csvFile, line); // Skip header baris pertama
        while (std::getline(csvFile, line)) {
            std::stringstream ss(line);
            std::string idWord, enWord, gimmickTag;
            if (std::getline(ss, idWord, ',') && std::getline(ss, enWord, ',')) {
                std::getline(ss, gimmickTag, ',');
                dictIDtoEN.insert(toLower(idWord), toLower(enWord), nullptr);
                dictENtoID.insert(toLower(enWord), toLower(idWord), nullptr);
            }
        }
        csvFile.close();
    }

    // Variabel State UI
    char inputBuffer[256] = "";
    std::string currentTranslation = "";
    EasterEgg* currentGimmick = nullptr;
    int currentMode = 0; // 0: Indonesia -> English, 1: English -> Indonesia

    // 4. Main Event Loop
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

        // Mulai Frame ImGui
        ImGui_ImplSDLRenderer2_NewFrame();
        ImGui_ImplSDL2_NewFrame();
        ImGui::NewFrame();

        // Jendela Utama UI Aplikasi
        int winW, winH;
        SDL_GetWindowSize(window, &winW, &winH);
        ImGui::SetNextWindowPos(ImVec2(0, 0));
        ImGui::SetNextWindowSize(ImVec2((float)winW, (float)winH));

        ImGuiWindowFlags windowFlags = ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoMove;
        ImGui::Begin("MainWindow", nullptr, windowFlags);

        // Header Judul
        ImGui::TextColored(ImVec4(0.4f, 0.8f, 1.0f, 1.0f), "KAMUS GIMMICK C++ — PUSAT PENELITIAN KATA RAHASIA");
        ImGui::Separator();

        // 1. Selector Bahasa (Radio Buttons)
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

        // 2. Baris Input & Output (2 Kolom berdampingan)
        ImGui::Columns(2, "dictColumns", true);

        // Kolom Kiri: Input
        ImGui::Text(currentMode == 0 ? "Masukkan Kata (Indonesia):" : "Enter Word (English):");
        ImGui::SetNextItemWidth(-1);
        if (ImGui::InputText("##InputBox", inputBuffer, sizeof(inputBuffer))) {
            std::string query = toLower(inputBuffer);
            // Hapus spasi di awal/akhir
            query.erase(0, query.find_first_not_of(" \t\n\r"));
            query.erase(query.find_last_not_of(" \t\n\r") + 1);

            if (query.empty()) {
                currentTranslation = "";
                currentGimmick = nullptr;
            } else {
                // Pencarian pada Struktur Data
                RBTNode* result = (currentMode == 0) ? dictIDtoEN.search(query) : dictENtoID.search(query);
                if (result) {
                    currentTranslation = result->translation;
                    currentGimmick = result->gimmick;
                } else {
                    currentTranslation = "[Kata tidak terdaftar di kamus ini]";
                    currentGimmick = nullptr;
                }
            }
        }

        ImGui::NextColumn();

        // Kolom Kanan: Output
        ImGui::Text(currentMode == 0 ? "Terjemahan (English):" : "Terjemahan (Indonesia):");
        ImGui::SetNextItemWidth(-1);
        ImGui::InputText("##OutputBox", (char*)currentTranslation.c_str(), currentTranslation.size() + 1, ImGuiInputTextFlags_ReadOnly);

        ImGui::Columns(1); // Reset Kolom

        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();

        // 3. AREA GIMMICK PANE (Paling Menarik!)
        ImGui::TextColored(ImVec4(1.0f, 0.8f, 0.3f, 1.0f), "=== AREA GIMMICK & EASTER EGG ===");
        
        // Buat Child Window khusus dengan border untuk area gimmick
        ImGui::BeginChild("GimmickPane", ImVec2(0, 0), true);

        if (currentGimmick != nullptr) {
            // Render aksi visual Easter Egg
            currentGimmick->renderUI(renderer);
        } else {
            // Placeholder saat belum ada Easter Egg yang aktif
            ImGui::Spacing();
            ImGui::TextColored(ImVec4(0.5f, 0.5f, 0.5f, 1.0f), "Belum ada Easter Egg yang terpicu.");
            ImGui::TextColored(ImVec4(0.6f, 0.6f, 0.6f, 1.0f), "Coba ketik kata-kata berikut di kotak input:");
            ImGui::BulletText("bodoh  (memicu meme)");
            ImGui::BulletText("bohong (memicu detektor)");
            ImGui::BulletText("segfault (memicu efek terminal)");
            ImGui::Spacing();
            ImGui::TextColored(ImVec4(0.4f, 0.7f, 0.4f, 1.0f), "[Tips Kelompok] Tambahkan minimal 10-15 kata rahasia sesuai tema kalian!");
        }

        ImGui::EndChild();
        ImGui::End();

        // Rendering ke Layar
        ImGui::Render();
        SDL_SetRenderDrawColor(renderer, 25, 25, 25, 255);
        SDL_RenderClear(renderer);
        ImGui_ImplSDLRenderer2_RenderDrawData(ImGui::GetDrawData(), renderer);
        SDL_RenderPresent(renderer);
    }

    // 5. Cleanup
    delete memeBodoh;
    delete memeBohong;
    delete matrixSegfault;

    ImGui_ImplSDLRenderer2_Shutdown();
    ImGui_ImplSDL2_Shutdown();
    ImGui::DestroyContext();

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}
