# Evolve 1.2 native hooks

The exact APK includes libc++_shared, libNimble, libPVZ2, libPVZ2EVO and libTonyProject. The two mod libraries differ from Myth 1.0.

- The Tony hook installer at `0x31b18` is byte-identical over its first 256 bytes. All 41 direct BL/B call locations and 68-byte caller contexts agree with the Myth reference.
- The EVO constructor at `0x66c8` requests `0x14b65d0`, `0x11d0454`, and `0x17f3560` at `0x6784`, `0x67a4`, and `0x67c4`. The exported `A64HookFunction` moved to `0x791c`. The converter redirects it by symbol.
- The 37 existing baked sites are retained after verifying identical game code and function boundaries, with the three EVO source locations updated. Six inherited non-function-entry references require runtime investigation if reached.

Windows CI and local runs initialized both original mod libraries; the local log records all three EVO constructor hooks and Tony projectile hook activity. All 45 unresolved loader imports are in the crash reporting libraries, which are excluded by the smoke test; no blocking unresolved import or missing x64 signature was reported. iOS AOT build and conversion checks passed for all five libraries. The user reported successful iOS IPA device testing and confirmed both platforms run. A separate iOS hook trace has not been collected.
