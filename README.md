<h1 align="center">Evolve-Darwin</h1>

<p align="center"><img src="title2.png" alt="PvZ2 Evolve" width="100%"></p>

<p align="center"><a href="README.zh-CN.md">中文（简体）</a></p>

<p align="center"><b>PvZ2: Evolve on iPhone / iPad (iOS 15.5+) and Windows x64.</b><br>No jailbreak, no JIT, no emulator.</p>

<p align="center">
  <a href="https://github.com/BigSmokeGuns/Evolve-Darwin"><img alt="Game version" src="https://img.shields.io/badge/PvZ2%20Evolve%201.2-2ea44f"></a>
  <a href="https://github.com/BigSmokeGuns/Evolve-Darwin/actions"><img alt="Build" src="https://img.shields.io/github/actions/workflow/status/BigSmokeGuns/Evolve-Darwin/evolve.yml?label=build"></a>
  <a href="https://github.com/BigSmokeGuns/Evolve-Darwin/blob/main/LICENSE"><img alt="Licence" src="https://img.shields.io/badge/licence-GPL--2.0-8a3ffc"></a>
</p>

---

## Credits / 作者

- **Mod 原作者 (original mod author):** 某个Tony、佳坤2014、榆木鸽瘩
- **移植作者 (port author):** BigSmokeGuns
- **移植仓库 (port repository):** https://github.com/BigSmokeGuns/Evolve-Darwin

## What this is

PvZ2 Evolve 1.2 on iPhone / iPad (iOS 15.5+) and Windows x64. The game's Android code is converted
ahead of time into ordinary code for each system, so it runs like any other app.

- Game version: 1.2
- App version: 0.1.0
- Platforms: iPhone / iPad (iOS 15.5+) and Windows x64
- Includes game files (APK/OBB) in the download: **no**

The Slim releases require your own Evolve 1.2 (1.2.evo, Android base 10.0.1) APK and OBB.

## Versions

| Kind | Version | Author |
|---|---|---|
| Game (mod) | 1.2 | 某个Tony、佳坤2014、榆木鸽瘩 |
| Port app | 0.1.0 | BigSmokeGuns |

The mod's author made the game modification; the port author made this Apple/Windows port.
See the [Releases](https://github.com/BigSmokeGuns/Evolve-Darwin/releases) page for each version's notes.

## Status

Initial port 0.1.0. Both platforms built successfully from commit `08c3237`. Windows cold start, cached start, and update smoke tests passed. The standalone settings tool was checked locally, including both game imports and editing/resetting the pause key. The user tested both Windows and the iOS IPA and confirmed both run. Both Slim packages are available in release [v0.1.0](https://github.com/BigSmokeGuns/Evolve-Darwin/releases/tag/v0.1.0).

## Installing the game

### Step 1: Obtain APK and OBB from the official mod community

Official QQ group: 169450157.

Required files: `1.2_Evolve_10.05.APK` (32,628,555 bytes) and `main.700.com.ea.game.pvz2_evo.obb` (897,302,528 bytes). SHA-256 is checked against `data/game-1.2.json`.

**Windows x64**: extract the ZIP, use `PvZ2 Evolve Settings.exe` → Files to import both files, or place them at `Game/pvz2.apk` and `Game/main.700.com.ea.game.pvz2_evo.obb`. Launch `PvZ2 Evolve.exe` and allow first-run recompilation. Saves: `data/sdcard/Android/data/com.ea.game.pvz2_evo/files/No_Backup`; logs: `data/pvz2.log`. Default keys: 1 2 3 4 Q W E R 5 T for seeds, S shovel, Esc pause, F11 fullscreen.

**iPhone/iPad**: sign and install the IPA, then select the APK and OBB on first launch. You can also place them under `Documents/pvz2.apk` and `Documents/obb/main.700.com.ea.game.pvz2_evo.obb` in Files/Finder. Logs and game data reside under Documents.

## Build it yourself

On macOS: `./build.sh --ios --slim --apk /path/to/Evolve.apk --out out`. The Windows x64 CI build uses `.github/workflows/windows-evolve.yml`. Both workflows use the pinned Evolve 1.2 APK.

## Limits

- iOS 15.5 or later, and the IPA has to be signed for your device with whatever you normally use.
- Game files are never in this repository and never will be. You need your own copy of the mod.
- Your saves may not be fully compatible with the Android version. Starting a new game is recommended.

## Licence

GPL-2.0, because this is a derivative of the upstream porting project. If you hand out a
build, hand out the source with it.

Plants vs. Zombies 2 and its assets belong to EA and PopCap. Official releases use the Slim format; players supply their own game files.
