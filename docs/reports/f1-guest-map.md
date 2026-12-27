# Guest map: Evolve 1.2 `libPVZ2.so`

Reference: Myth 1.0. Target: Evolve 1.2, base 10.0.1. Independent byte comparison found that all ELF sections except `.rodata` agree, including `.text`, `.eh_frame`, `.data.rel.ro`, `.got`, and `.plt`. Every function range and relocated pointer agrees. The mapping therefore has exact code and layout evidence.

- functions recovered from `.eh_frame`: ref 75924, guest 75924
- functions matched: **26361**
- anchors resolved: code-only 1, high 35, medium 2, none 1

| anchor | ref | guest | kind | evidence |
|---|---|---|---|---|
| `GUEST_CLIP_DRAW_POLYGON` | `0x17bf58c` | `0x17bf58c` | code | code 100%; high |
| `GUEST_DRAW_PRIMITIVES` | `0x17bf118` | `0x17bf118` | code | code 100%; high |
| `GUEST_SHOVEL_ON_MOUSE_DOWN` | `0x13f776c` | `0x13f776c` | code | code 100%; high |
| `GUEST_LOW_MEMORY_WARNING` | `0x97d1c4` | `0x97d1c4` | code | code 100%; high |
| `GUEST_BOARD_GETTER` | `0xd24c1c` | `0xd24c1c` | code | code 100%; high |
| `GUEST_SEED_BANK` | `0xadfd88` | `0xadfd88` | code | code 100%; high |
| `GUEST_SEED_BANK_ITEM` | `0x13215c8` | `0x13215c8` | code | code 100%; high |
| `GUEST_UI_REGISTRY` | `0x1545628` | `0x1545628` | code | code 100%; high |
| `GUEST_UI_REF_RESOLVE` | `0x154e264` | `0x154e264` | code | code 100%; high |
| `GUEST_UI_REF_IS_NULL` | `0x1533b04` | `0x1533b04` | code | code 100%; high |
| `GUEST_UI_REF_TYPE` | `0x1533a10` | `0x1533a10` | code | code 100%; high |
| `GUEST_UI_POOL` | `0x154da3c` | `0x154da3c` | code | code 100%; high |
| `GUEST_UI_POOL_ITEM` | `0x1548698` | `0x1548698` | code | code 100%; high |
| `GUEST_UI_REF_RELEASE` | `0x15339ec` | `0x15339ec` | code | code 100%; high |
| `GUEST_CURSOR_RELEASE` | `0x799824` | `0x799824` | code | code 100%; high |
| `GUEST_SHOVEL_CURSOR_VTABLE` | `0x25ff1a0` | `0x25ff1a0` | vtable | RTTI `12ShovelCursor`; vtable 4/4; high |
| `GUEST_ANY_PAUSED` | `0x819644` | `0x819644` | code | code 100%; high |
| `GUEST_BOARD_PAUSE_REGISTRY` | `0x6c8` | `0x6c8` | offset | Native callers at `0xaefda4` and `0xaf3510` are identical; high |
| `GUEST_COLLECTABLE_ITERATOR` | `0x120c8a4` | `0x120c8a4` | code | code 100%; high |
| `GUEST_ITERATOR_HAS_NEXT` | `0x1544c64` | `0x1544c64` | code | code 100%; high |
| `GUEST_ITERATOR_REFERENCE` | `0x1544bfc` | `0x1544bfc` | code | code 100%; high |
| `GUEST_ITERATOR_NEXT` | `0x1544c48` | `0x1544c48` | code | code 100%; high |
| `GUEST_ITERATOR_DESTROY` | `0x1544a94` | `0x1544a94` | code | code 100%; high |
| `GUEST_COLLECT_REQUEST` | `0x68803c` | `0x68803c` | code | code 100%; code-only |
| `GUEST_SUN_VALUE` | `0x79311c` | `0x79311c` | code | code 100%; high |
| `GUEST_SUN_VTABLE` | `0x24b88b8` | `0x24b88b8` | vtable | RTTI `14CollectableSun`; vtable 18/18; high |
| `GUEST_COIN_VTABLE` | `0x24df788` | `0x24df788` | vtable | RTTI `15CollectableCoin`; vtable 16/16; high |
| `GUEST_GEM_VTABLE` | `0x24bd3f8` | `0x24bd3f8` | vtable | RTTI `14CollectableGem`; vtable 16/16; high |
| `GUEST_PLANTFOOD_VTABLE` | `0x2549158` | `0x2549158` | vtable | RTTI `20CollectablePlantfood`; vtable 17/17; high |
| `GUEST_SPROUT_VTABLE` | `0x25fc320` | `0x25fc320` | vtable | RTTI `17CollectableSprout`; vtable 17/17; high |
| `GUEST_FAST_FORWARD_VTABLE` | `0x25d8cc0` | `0x25d8cc0` | vtable | RTTI `17FastForwardButton`; vtable 8/8; high |
| `GUEST_FAST_FORWARD_TOGGLE` | `0x88` | `0x88` | offset | high |
| `GUEST_FAST_FORWARD_STATE` | `0x19a` | `0x19a` | offset | high |
| `GUEST_PAUSE_DIALOG_VTABLE` | `0x25e2e80` | `0x25e2e80` | vtable | RTTI `11PauseDialog`; vtable 21/21; high |
| `GUEST_FIND_WIDGET` | `0x5f5720` | `0x5f5720` | code | code 100%; high |
| `GUEST_ANCHORED_RECT` | `0x5f8364` | `0x5f8364` | code | code 100%; high |
| `GUEST_DRIVER_GLOBAL` | `0x26d1398` | `0x26d1398` | data | 13 votes; medium |
| `GUEST_ORIENTATION_CACHE` | `0x26816b8` | `0x26816b8` | data | 2 votes; medium |
| `GUEST_SET_WIDTH_HEIGHT` | `0x97bfb4` | `0x97bfb4` | code | code 100%; high |

All additional direct code and vtable addresses in the driver agree because the referenced sections and their addresses are identical. Board field `+0x6c8` retains the same native call-site evidence. Live object behavior remains pending.
