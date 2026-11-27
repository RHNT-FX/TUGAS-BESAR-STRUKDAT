#pragma once

#include <string>
#include <vector>
#include <iostream>
#include "EasterEgg.hpp"

struct HashNode {
    std::string key;
    std::string translation;
    EasterEgg* gimmick;
    HashNode* next; // Separate Chaining (Linked List)

    HashNode(const std::string& k, const std::string& t, EasterEgg* g = nullptr)
        : key(k), translation(t), gimmick(g), next(nullptr) {}
};

/**
 * ============================================================================
 * SKELETON HASH MAP (UNTUK KELOMPOK JALUR HASH MAP)
 * ============================================================================
 * Mahasiswa wajib melengkapi:
 * 1. Fungsi hash kustom (misal djb2, polynomial rolling, atau FNV-1a).
 * 2. Penanganan tabrakan (Separate Chaining atau Open Addressing).
 * 3. Dynamic Rehashing ketika load factor melampaui batas (alpha > 0.75).
 * Dilarang menggunakan std::unordered_map!
 */
class CustomHashMap {
private:
    HashNode** table;
    int capacity;
    int elementCount;

    // TODO: Mahasiswa membuat fungsi Hash kustom
    int hashFunction(const std::string& key) const {
        // Contoh algoritma djb2 sederhana
        unsigned long hash = 5381;
        for (char c : key) {
            hash = ((hash << 5) + hash) + (unsigned char)c; /* hash * 33 + c */
        }
        return (int)(hash % capacity);
    }

    // TODO: Mahasiswa melengkapi mekanisme Rehash saat tabel terlalu penuh
    void rehash() {
        std::cout << "[TODO] Rehash dipanggil! Kapasitas saat ini: " << capacity << std::endl;
        // 1. Gandakan kapasitas (misal ke bilangan prima terdekat)
        // 2. Buat tabel baru
        // 3. Pindahkan semua node lama ke index baru
    }

public:
    CustomHashMap(int initialCapacity = 31)
        : capacity(initialCapacity), elementCount(0) {
        table = new HashNode*[capacity];
        for (int i = 0; i < capacity; ++i) {
            table[i] = nullptr;
        }
    }

    ~CustomHashMap() {
        for (int i = 0; i < capacity; ++i) {
            HashNode* curr = table[i];
            while (curr != nullptr) {
                HashNode* temp = curr;
                curr = curr->next;
                delete temp;
            }
        }
        delete[] table;
    }

    void insert(const std::string& key, const std::string& translation, EasterEgg* gimmick = nullptr) {
        // Periksa load factor
        if ((float)(elementCount + 1) / capacity > 0.75f) {
            rehash();
        }

        int index = hashFunction(key);
        HashNode* curr = table[index];

        // Cari jika key sudah ada
        while (curr != nullptr) {
            if (curr->key == key) {
                curr->translation = translation;
                if (gimmick) curr->gimmick = gimmick;
                return;
            }
            curr = curr->next;
        }

        // Sisipkan node baru di kepala rantai (Separate Chaining)
        HashNode* newNode = new HashNode(key, translation, gimmick);
        newNode->next = table[index];
        table[index] = newNode;
        elementCount++;
    }

    HashNode* search(const std::string& key) {
        int index = hashFunction(key);
        HashNode* curr = table[index];
        while (curr != nullptr) {
            if (curr->key == key) {
                return curr;
            }
            curr = curr->next;
        }
        return nullptr;
    }

    int size() const { return elementCount; }
};
