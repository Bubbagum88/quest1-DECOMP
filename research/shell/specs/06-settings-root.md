# 06: Settings, batch 2 (root)

Source: none. No Meta app was read; these are QuestEnhancer's own features (firmware `user-49845030443200410`, v50). Not tried on a headset.

Written 2026-11-30. These settings are QuestEnhancer's own features, so
nothing here comes from Meta's code. The maintainer chose (2026-11-30) to let Quest
Shell use root for them, and to bring over only the QuestEnhancer tweaks
that are settings. Nothing was tried on a headset.

## Purpose

The QuestEnhancer tweaks that are settings, in Quest Shell's Settings:
- the status LED
- holding the display backlight
- controller pairing
- adb over Wi-Fi on a fixed port

Everything that patches Meta's apps or installs a module stays in
QuestEnhancer.

## How (one owner per piece of state)

Quest Shell keeps no state of its own for these. Each section drives the
tool that already owns the setting:

| Section | Tool (from) | Status | Commands |
| --- | --- | --- | --- |
| Status LED | `questled` (QuestEnhancer fix 09) | `questled status` prints `key=value` lines: `enabled`, `effect`, `color`, `charge`, `chargecolor`, `bright`, `speed`, ... | `on` / `off`, `effect E`, `color #RRGGBB`, `charge E`, `chargecolor #RRGGBB`, `bright N`, `speed N` |
| Backlight | `qebacklight` (fix 12) | `qebacklight status`: `now`, `max`, `pin`, `value` | `pin on` / `pin off`, `value N` |
| Controllers | Meta's `pairing_ctl` (on the firmware) | `command -v pairing_ctl` | `pairing_ctl start -r 0 -t 15` (right), `-l` (left) |
| Wireless adb | system property `persist.adb.tcp.port` | `getprop persist.adb.tcp.port` | `setprop persist.adb.tcp.port 5555`; off: `resetprop -p --delete persist.adb.tcp.port` |

Commands run as `su -c "<command>"`. They are built only from fixed
options; no typed text goes into a command.

## What the user sees and does

- Each section is a button in the Settings row, like batch 1. Opening one
  first checks root, then the tool, and shows the current state.
- **Status LED**: LED effects on/off; while worn: effect and colour;
  charging: effect and colour; brightness while worn (Low 40, Medium 120,
  High 255); speed (2, 4, 8, 16). The effects are Rainbow, Battery level,
  Solid, Breathe, Police and Off. The colours are QuestEnhancer's presets.
- **Backlight**: Hold brightness on/off, value (Low 60, Half 127, High 200,
  Max 255), and the current and maximum values.
- **Controllers**: Pair right and Pair left buttons. Each opens a 15 second
  pairing window and then shows the tool's output.
- **Wireless adb**: one switch. It takes effect at the next restart.
  Turning it off asks first, because adb then works over USB only.

## States and edge cases

- **No root**: Magisk refuses or `su` is missing. The section says root is
  needed and shows nothing else. The first root use triggers Magisk's
  prompt; pick "Forever", because a "Once" grant is lost at reboot.
- **Tool missing**: the section names the QuestEnhancer fix to flash
  (09 or 12), or says this firmware has no `pairing_ctl`.
- **Command fails**: the tool's output is shown, and the controls re-read
  the status.

## Cleanup

Quest Shell stores nothing for these, so uninstalling it leaves nothing
behind. The LED and backlight settings belong to QuestEnhancer's modules,
which have their own cleanup. The adb port is a system setting the user
chose: it stays after Quest Shell is removed, just as when it is set from
QuestEnhancer. The Wireless adb section says so.

## Headset checks

1. The Magisk prompt appears once. With "Forever", it doesn't appear again
   after a reboot.
2. LED: changing the effect while worn shows straight away. Charging
   effects show when plugged in.
3. Backlight: hold on at Low dims the panel within 2 s; hold off goes back
   to the system's value.
4. Pairing: a controller in pairing mode pairs within the window.
5. Wireless adb: after a restart, `adb connect <ip>:5555` works.
