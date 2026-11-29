# Allow Multiplayer

**Allow Multiplayer** es el cliente multijugador de **Allow Games** (AllGamersRD) para GTA San Andreas en PC.
Servidores propios, launcher propio y marca propia.

> Versión actual: **v0.1 BETA**

## Qué tiene

- Cliente propio: `Allow Multiplayer.exe`, con su carpeta de datos (`C:\ProgramData\Allow Multiplayer All`) y registro propios. Se puede instalar junto al MTA oficial sin chocar.
- Servidor propio para Windows y Linux (x64).
- Scripts en Lua, compatibles con los recursos de MTA.

## Requisitos para jugar

- Windows 10/11 (64 bits recomendado: le da al juego hasta 4 GB de memoria).
- Una copia propia de GTA San Andreas (PC). El juego no viene incluido.

## Cómo se compila

GitHub Actions compila el proyecto solo en cada push (pestaña **Actions** → descarga `AllowMultiplayer-win32`).

Para compilarlo a mano en Windows con Visual Studio 2026:

```
utils\premake5 install_cef
utils\premake5 install_data
win-build.bat release win32
utils\premake5 compose_files
```

## Licencia y créditos

Allow Multiplayer está basado en el código abierto de [Multi Theft Auto](https://github.com/multitheftauto/mtasa-blue) y se distribuye bajo la licencia **GNU GPL v3** (ver `LICENSE`). Se mantienen los avisos de copyright originales del equipo de MTA, como pide la licencia.
Grand Theft Auto y sus marcas son © Rockstar North. Este proyecto no está afiliado con Rockstar ni con el equipo de MTA.

© Allow Games
