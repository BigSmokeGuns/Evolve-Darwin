/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * The one place the game this port hosts is named: the package, the OBB, the
 * program's title. Generated from data/game-1.2.json by
 * scripts/gen-game-header.py; scripts/check-repo.sh fails when the two differ.
 *
 * Every file that used to spell "com.ea.game.pvz2_rfl" or
 * "main.675.com.ea.game.pvz2_rfl.obb" now reads these, so a new game version
 * changes the JSON, this header, and nothing else.
 */
#ifndef PVZ2_GAME_H
#define PVZ2_GAME_H

/* data/game-1.2.json */
#define PVZ2_GAME_VERSION "1.2"
#define PVZ2_GAME_NAME "Evolve"

#define PVZ2_PKG "com.ea.game.pvz2_evo"
#define PVZ2_APP_NAME "PvZ2 Evolve"
#define PVZ2_APP_NAME_W L"PvZ2 Evolve"
#define PVZ2_APP_EXE "PvZ2 Evolve"

/* What the game is told it runs inside: the APK's manifest. */
#define PVZ2_GAME_VERSION_CODE 700
#define PVZ2_GAME_VERSION_NAME "1.2.evo"

/* The game's data, as the Android build names it: versionCode 700. */
#define PVZ2_OBB_NAME "main.700.com.ea.game.pvz2_evo.obb"
#define PVZ2_OBB_SIZE 897302528LL
#define PVZ2_OBB_SHA256 "baba52c0b07dd7491492a049b7ff720e4e8785cdb4f7ff5540bc3c6f84a6cfad"

/* The APK the player imports: its size and sha256, checked before it runs, so a
 * wrong or truncated APK is refused instead of starting and failing later. */
#define PVZ2_APK_SIZE 32628555LL
#define PVZ2_APK_SHA256 "57e59d0e0ce9ef5646157e4410796d87dd2b3df49b156af855944d32f09c35e8"

/* Runtime CDN used by the guest, independent of any bundled archive. */
#define PVZ2_HAS_CDN 0
#define PVZ2_CDN_BASE ""

#endif
