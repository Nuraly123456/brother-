#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <cstdlib>
#include <filesystem>
#include "FontManager.h"

namespace fs = std::filesystem;

std::string getHomeDirectory() {
    char* homeDir = getenv("HOME");
    if (homeDir == nullptr) {
        homeDir = getenv("USERPROFILE");
    }
    return std::string(homeDir ? homeDir : "");
}

std::vector<std::string> getFontPaths() {
    std::vector<std::string> paths;
#ifdef _WIN32
    paths.push_back("C:\\Windows\\Fonts");
#elif defined(__APPLE__)
    paths.push_back("/Library/Fonts");
    paths.push_back("/System/Library/Fonts");
#endif
    return paths;
}

FontManager::FontManager() {
    fontPaths = getFontPaths();
    // Debug message
    std::cout << "FontManager initialized with " << fontPaths.size() << " paths" << std::endl;
}

FontManager& FontManager::getInstance() {
    static FontManager instance;
    return instance;
}

TTF_Font* FontManager::getFont(const std::string& fontName, int size, FontStyle style) {
    // Реализация
    return nullptr; // Уақытша
}

FontManager::~FontManager() {
    // Реализация
}

TTF_Font* FontManager::loadFont(const std::string& fontPath, int size, int index) {
    // Реализация
    return nullptr; // Уақытша
}

std::string FontManager::getStyleString(FontStyle style) {
    // Реализация
    return "";
}