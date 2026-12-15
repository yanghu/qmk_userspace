# yanghu QMK External Userspace

Personal QMK External Userspace configuration for **Planck rev6** (`LAYOUT_planck_1x2uR`).

## Key Features
- **OS Detection**: Automatically switches default layer between `_BASE` (Windows/Linux) and `_BASE_MAC` (macOS/iOS).
- **Home Row Mods**: Conservative tap-hold tuning (`A`/`K`=Ctrl, `S`=Shift, `F`=Numpad) with per-key `TAPPING_TERM` (`HOME_K` at `250ms`), `HOME_K`-scoped `CHORDAL_HOLD`, `FLOW_TAP_TERM` on Mod-Tap HRMs, and `PERMISSIVE_HOLD` enabled only on `NAV_ENT`.
- **Caps Word**: Zero-latency Left Shift (`KC_LSFT`); double-tap Left Shift activates Caps Word (with white RGB indicator).
- **Key Overrides**: Native `Shift + Backspace → Delete`.
- **Combos**: `M + , → ESC`.
- **IME Switch Macro (`KC_IME`)**: Staggered `Ctrl + Space` sequence (`35ms` intervals + `200ms` anti-chatter cooldown) for reliable macOS input source switching.
- **Debounce**: `asym_eager_defer_pk` at `10ms` (zero press latency, filters release/switch chatter).
- **Rotary Encoder**: Volume control by default; toggleable scroll (`_ENC_SCROLL`) and Vim scroll (`_ENC_VIM`) modes via `ENC_SWITCH`.
- **Voice / AI Key (Row 4 Col 1)**: Dedicated `Ctrl + M` on `_BASE` (Windows/Linux) and `F17` on `_BASE_MAC` / `_BASE_SIMPLE` (matching [`yanghu/button-adapter`](https://github.com/yanghu/button-adapter) Hammerspoon routing for voice input & Meet mute).
- **RGB Layers**: Visual layer & Caps Lock / Caps Word indicators across all 9 Planck rev6 LEDs.

## Building Firmware

### GitHub Actions (Automatic)
Every push to `main` builds `planck_rev6_yanghu.bin` against upstream `qmk/qmk_firmware@master` and publishes it under GitHub Releases.

### Local Build
```sh
git clone https://github.com/yanghu/qmk_userspace.git
qmk config user.overlay_dir="$(realpath qmk_userspace)"
qmk userspace-compile
# or flash directly:
qmk flash -kb planck/rev6 -km yanghu
```
