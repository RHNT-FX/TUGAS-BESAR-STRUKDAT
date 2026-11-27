#pragma once

#include <string>
#include <iostream>
#include "EasterEgg.hpp"

enum Color { RED, BLACK };

struct RBTNode {
    std::string key;            // Kata (misal: "bodoh")
    std::string translation;    // Terjemahan (misal: "stupid")
    EasterEgg* gimmick;         // Pointer ke objek EasterEgg (jika ada, nullptr jika tidak)
    Color color;
    RBTNode* left;
    RBTNode* right;
    RBTNode* parent;

    RBTNode(const std::string& k, const std::string& t, EasterEgg* g = nullptr)
        : key(k), translation(t), gimmick(g), color(RED),
          left(nullptr), right(nullptr), parent(nullptr) {}
};

/**
 * ============================================================================
 * SKELETON RED-BLACK TREE (UNTUK KELOMPOK JALUR RBT)
 * ============================================================================
 * Mahasiswa wajib melengkapi implementasi rotasi dan balancing manual di sini.
 * Dilarang menggunakan std::map / std::set!
 */
class RedBlackTree {
private:
    RBTNode* root;
    int nodeCount;

    // TODO: Mahasiswa melengkapi fungsi Rotasi Kiri
    void rotateLeft(RBTNode*& ptr) {
        // [TUGAS MAHASISWA]: Implementasi rotasi kiri RBT
        std::cout << "[TODO] Implementasikan rotateLeft untuk node: " << (ptr ? ptr->key : "null") << std::endl;
    }

    // TODO: Mahasiswa melengkapi fungsi Rotasi Kanan
    void rotateRight(RBTNode*& ptr) {
        // [TUGAS MAHASISWA]: Implementasi rotasi kanan RBT
        std::cout << "[TODO] Implementasikan rotateRight untuk node: " << (ptr ? ptr->key : "null") << std::endl;
    }

    // TODO: Mahasiswa melengkapi algoritma penyeimbangan RBT setelah insert
    void fixInsert(RBTNode*& node) {
        // [TUGAS MAHASISWA]: Periksa 5 aturan RBT (Red-Red violation, recoloring, rotasi)
        if (node == root) {
            node->color = BLACK;
            return;
        }
    }

    void destroyTree(RBTNode* node) {
        if (!node) return;
        destroyTree(node->left);
        destroyTree(node->right);
        delete node;
    }

public:
    RedBlackTree() : root(nullptr), nodeCount(0) {}

    ~RedBlackTree() {
        destroyTree(root);
    }

    // Fungsi Insert Dasar (BST Insert + RBT Fixup)
    bool insert(const std::string& key, const std::string& translation, EasterEgg* gimmick = nullptr) {
        // TODO: Mahasiswa melengkapi insert BST standar lalu panggil fixInsert()
        RBTNode* newNode = new RBTNode(key, translation, gimmick);
        if (!root) {
            newNode->color = BLACK;
            root = newNode;
            nodeCount++;
            return true;
        }

        RBTNode* curr = root;
        RBTNode* parent = nullptr;
        while (curr != nullptr) {
            parent = curr;
            if (key < curr->key) {
                curr = curr->left;
            } else if (key > curr->key) {
                curr = curr->right;
            } else {
                // Key duplikat: update terjemahan
                curr->translation = translation;
                if (gimmick) curr->gimmick = gimmick;
                delete newNode;
                return false;
            }
        }

        newNode->parent = parent;
        if (key < parent->key) {
            parent->left = newNode;
        } else {
            parent->right = newNode;
        }

        nodeCount++;
        fixInsert(newNode);
        return true;
    }

    // Fungsi Search (O(log N))
    RBTNode* search(const std::string& key) {
        RBTNode* curr = root;
        while (curr != nullptr) {
            if (key == curr->key) {
                return curr;
            } else if (key < curr->key) {
                curr = curr->left;
            } else {
                curr = curr->right;
            }
        }
        return nullptr;
    }

    int size() const { return nodeCount; }
};
