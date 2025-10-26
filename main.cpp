#include <hyprland/src/plugins/PluginAPI.hpp>
#include <hyprland/src/version.h>
#include <stdexcept>

#include "globals.hpp"

APICALL EXPORT std::string PLUGIN_API_VERSION() { return HYPRLAND_API_VERSION; }

APICALL EXPORT PLUGIN_DESCRIPTION_INFO PLUGIN_INIT(HANDLE handle)
{
    PHANDLE = handle;

    const std::string HASH = __hyprland_api_get_hash();
    if (GIT_COMMIT_HASH != HASH) {
        HyprlandAPI::addNotification(PHANDLE,
            "[hyprspaces] Mismatched headers! Can't proceed.",
            CHyprColor { 1.0, 0.2, 0.2, 1.0 }, 5000);
        throw std::runtime_error("[hyprspaces] Version mismatch");
    }

    return { "hyprspaces", "", "wwaltb", "0.1.0" };
}

APICALL EXPORT void PLUGIN_EXIT() { }
