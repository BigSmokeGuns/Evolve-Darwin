<h1 align="center">Evolve-Darwin</h1>

<p align="center"><img src="title2.png" alt="PvZ2 Evolve" width="100%"></p>

<p align="center"><a href="README.md">English</a></p>

<p align="center"><b>《植物大战僵尸2》Evolve 模组，运行在 iPhone / iPad (iOS 15.5+) and Windows x64 上。</b><br>无需越狱、无需 JIT、无需模拟器。</p>

<p align="center">
  <a href="https://github.com/BigSmokeGuns/Evolve-Darwin"><img alt="Game version" src="https://img.shields.io/badge/PvZ2%20Evolve%201.2-2ea44f"></a>
  <a href="https://github.com/BigSmokeGuns/Evolve-Darwin/actions"><img alt="Build" src="https://img.shields.io/github/actions/workflow/status/BigSmokeGuns/Evolve-Darwin/evolve.yml?label=build"></a>
  <a href="https://github.com/BigSmokeGuns/Evolve-Darwin/blob/main/LICENSE"><img alt="Licence" src="https://img.shields.io/badge/licence-GPL--2.0-8a3ffc"></a>
</p>

---

## 作者

- **Mod 原作者：** 某个Tony、佳坤2014、榆木鸽瘩
- **移植作者：** BigSmokeGuns
- **移植仓库：** https://github.com/BigSmokeGuns/Evolve-Darwin

## 这是什么

PvZ2 Evolve 1.2 的 iPhone / iPad (iOS 15.5+) and Windows x64 版。游戏自己的 Android 代码被提前转换为各平台的普通代码，
像任何其他应用一样运行。

- 游戏版本：1.2
- 应用版本：0.1.0
- 平台：iPhone / iPad (iOS 15.5+) and Windows x64
- 下载包里是否包含游戏文件（APK/OBB）：**no**

Slim 包需要自行准备 Evolve 1.2（1.2.evo，安卓基座 10.0.1）的 APK 与 OBB。

## 版本

| 类别 | 版本 | 作者 |
|---|---|---|
| 游戏（mod） | 1.2 | 某个Tony、佳坤2014、榆木鸽瘩 |
| 移植应用 | 0.1.0 | BigSmokeGuns |

mod 由原作者制作；本移植由移植作者制作。
每个版本的更新说明见 [Releases](https://github.com/BigSmokeGuns/Evolve-Darwin/releases) 页面。

## 状态

初版移植 0.1.0 已从同一提交 `08c3237` 完成双平台构建。Windows 首启、缓存启动和更新启动冒烟测试均通过，本机验证独立设置工具、两项游戏文件导入以及暂停键修改和恢复，用户已测试 Windows 与 iOS IPA，并确认两端均可运行。两份 Slim 安装包见 [v0.1.0 发布页](https://github.com/BigSmokeGuns/Evolve-Darwin/releases/tag/v0.1.0)。

## 安装游戏

### 第一步：通过改版官方渠道获取 APK 和 OBB

官方 QQ 群：169450157。

所需文件为 `1.2_Evolve_10.05.APK`（32,628,555 字节）和 `main.700.com.ea.game.pvz2_evo.obb`（897,302,528 字节），导入时按 `data/game-1.2.json` 校验 SHA-256。

**Windows x64**：解压 ZIP，打开 `PvZ2 Evolve Settings.exe` 的文件页导入 APK 和 OBB，也可手动放到 `Game/pvz2.apk` 和 `Game/main.700.com.ea.game.pvz2_evo.obb`。启动 `PvZ2 Evolve.exe` 后等待第一次重编译。存档位于 `data/sdcard/Android/data/com.ea.game.pvz2_evo/files/No_Backup`，日志位于 `data/pvz2.log`。默认按键为 1 2 3 4 Q W E R 5 T 选择种子包，S 铲子，Esc 暂停，F11 全屏。

**iPhone/iPad**：自行签名安装 IPA，首次启动依次导入 APK 和 OBB。亦可自行通过文件 App 或 Finder 放至 `Documents/pvz2.apk` 和 `Documents/obb/main.700.com.ea.game.pvz2_evo.obb`。日志和游戏数据保存在 Documents 内。

## 构建

在 macOS 上运行 `./build.sh --ios --slim --apk /path/to/Evolve.apk --out out`。Windows x64 使用 `.github/workflows/windows-evolve.yml` 构建。两套工作流均使用固定的 Evolve 1.2 APK。

## 限制

- 需要 iOS 15.5 或更高版本；IPA 需用你的签名方式自行签名安装。
- 游戏文件永远不在本仓库中。你需要自己准备该 mod 的副本。
- 存档可能与 Android 版不完全兼容，建议新建游戏。

## 许可

GPL-2.0。分发构建产物时请一并附上源码。

植物大战僵尸 2 及其素材归 EA 和 PopCap 所有。正式发布包采用 Slim，游戏文件由玩家自行准备。
