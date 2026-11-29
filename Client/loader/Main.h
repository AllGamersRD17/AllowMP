/*****************************************************************************
 *
 *  PROJECT:     Multi Theft Auto
 *  LICENSE:     See LICENSE in the top level directory
 *  FILE:        Client/loader/Main.h
 *  PURPOSE:     MTA loader
 *
 *  Multi Theft Auto is available from https://multitheftauto.com/
 *
 *****************************************************************************/

#pragma once

#define GTA_EXE_NAME            "gta_sa.exe"
#define PROXY_GTA_EXE_NAME      "proxy_sa.exe"
#define STEAM_GTA_EXE_NAME      "gta-sa.exe"
#define MTA_GTA_KNOWN_FILE_NAME "models\\gta3.img"
#define MTA_GUID                "Global\\{51914EA2-D313-4132-B8EA-A31D37B9CA39}"
#define URI_CONNECT             1
#define MTA_EXE_NAME_RELEASE    "Allow Multiplayer.exe"

#ifdef MTA_DEBUG
    #define MTA_EXE_NAME          "Allow Multiplayer_d.exe"
    #define MTA_DLL_NAME          "core_d.dll"
    #define CHECK_DM_LUA_NAME     "mods\\deathmatch\\lua5.1c_d.dll"
    #define CHECK_DM_CLIENT_NAME  "mods\\deathmatch\\Client_d.dll"
    #define LOADER_PROXY_DLL_NAME "mtasa_d.dll"
    #define MAETRO32_DLL_NAME     "maetro32_d.dll"
#else
    #define MTA_EXE_NAME          "Allow Multiplayer.exe"
    #define MTA_DLL_NAME          "core.dll"
    #define CHECK_DM_LUA_NAME     "mods\\deathmatch\\lua5.1c.dll"
    #define CHECK_DM_CLIENT_NAME  "mods\\deathmatch\\Client.dll"
    #define LOADER_PROXY_DLL_NAME "mtasa.dll"
    #define MAETRO32_DLL_NAME     "maetro32.dll"
#endif

#ifndef MTA_MAETRO
    #undef MAETRO32_DLL_NAME
    #define MAETRO32_DLL_NAME __COMPILE_ERROR_YOU_ARE_NOT_SUPPOSED_TO_USE_THIS__
#endif
