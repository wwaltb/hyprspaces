#pragma once

#include <hyprland/src/plugins/PluginAPI.hpp>

inline HANDLE PHANDLE = nullptr;

struct ProjectSpace {
    int         id;
    int         base;
    std::string name;
};

inline int g_activeProject = 1;
inline int g_numProjects   = 0;
