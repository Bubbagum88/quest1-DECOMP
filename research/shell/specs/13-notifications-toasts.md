# 13: Notifications and toasts

Read 2026-12-01 from `meta-apps/com.oculus.vrshell/decompiled` (VrShell
455911078) and `meta-apps/com.oculus.systemux/decompiled` (SystemUX
455910822), firmware `user-49845030443200410` (v50). Nothing here was tried
on a headset.

Interface identifiers (intent actions, permissions, extras keys, message
words) are given as they are; everything else is in our words.

## Purpose

Show Android notifications in VR: a short **toast** on the bar when one
arrives, and a **notifications panel** listing what is still there. On
stock firmware the work is split: VrShell collects the notifications and
decides which ones toast; SystemUX only draws them.

## Who does what (read)

```
 any app --notify()--> Android NotificationManager
                              |
               VrShell's notification listener (process :Overlay)
               - keeps its own cache of notifications
               - decides "toast or not" (rules below)
               - broadcasts NOTIF_CHANGE when the list changes
                  |                                  |
   toast: VrShell's protected receiver      list: bound service V2PROVIDER
   TOAST_NOTIFICATION / DISMISS_NOTIFICATION   (keys, one notification,
   -> native -> bar panel message               cancel, toast status)
   showNotificationToast / dismissNotificationToast       |
                  v                                  v
        SystemUX bar: toast layer            SystemUX notifications panel
```

### VrShell's side

- VrShell registers itself as a notification listener as a system service
  (it does this by reflection, not through Android's user-granted listener
  list), so it sees every app's notifications.
- **Toast or not.** A notification toasts when all of these hold: it asks
  for one (Android priority above default, or Meta's VR extras asking for a
  toast), it has a title or text, it is not in the `recommendation`
  category, and its tag is not a connectivity notice. Then it can still be
  blocked: do-not-disturb, immersive do-not-disturb, toasts suppressed,
  screen off, Link (PC streaming) active, another user, or already toasted.
- **In the list or not.** Shown in the feed when it has a title or text and
  is not an alert-window notice, and either it carries the extra
  `vrshell_aui_persist` = true or Meta's VR extras ask for the feed. A
  preference `persist_notifications_by_default` (Meta's preference store)
  makes the feed the default.
- Duplicates of network-pushed notifications are cancelled.
- Every post and removal sends a telemetry event
  (`oculus_hmd_notification_received`, `..._removed`), and every toast
  status change a trip-wire event.

### Interfaces

| Interface | Direction | Guard | Carries |
| --- | --- | --- | --- |
| broadcast `com.oculus.vrshell.intent.action.TOAST_NOTIFICATION` (to VrShell) | listener -> shell | receiver permission `ShellControlProtectedReceiverPermission` (`preinstalled\|signature`) | `status_bar_notification` (the notification's key), `toast_duration` (from the notification extra `aui_notif_duration`: a named length) |
| broadcast `com.oculus.vrshell.intent.action.DISMISS_NOTIFICATION` | same | same | the key |
| bar panel messages `showNotificationToast` / `dismissNotificationToast` | shell -> bar | the panel socket (spec 11) | the notification to show or hide |
| service action `com.oculus.vrshell.notifications.aidl.V2PROVIDER` in `com.oculus.vrshell` | bound by SystemUX | `VrNotificationServicePermission` (`signatureOrSystem`) | list all keys; get one notification (Android's `StatusBarNotification`); cancel one; report a toast's status (shown/cleared) |
| broadcast `com.oculus.intent.action.NOTIF_CHANGE`, sent to named packages | listener -> clients | none | "the list changed, reread it" |

## What the user sees (stock)

### Toasts (SystemUX bar)

- Two slots on the bar, a main one and an overflow one. A new toast takes
  a free slot or waits in a queue.
- Three queues, highest first: **safety** (certain notices from Meta's
  notification proxy, by notification id), **critical** (other proxy
  notices and the assistant), then normal. Incoming calls and progress
  notices rank above all three (read: the importance scale; how they are
  shown was not traced).
- A toast stays for its duration, then leaves; the next queued one takes
  the slot. If the bar closes with toasts showing, the slots and queues are
  cleared.
- A toast plays a sound unless the notification says `prevent_sound`; a
  notification can name its own sound.
- A notification already toasted is not toasted again.
- Clicking a toast opens what the notification points to (guess: its
  route or Android content intent; not traced).

### Notifications panel

- Opens from the bar's bell (`systemux://notifications`); the bell has a
  count badge.
- Lists the notifications from the provider, newest first, grouped by app
  (auto-grouping), with an app filter.
- Each can be opened, or dismissed (cancel through the provider). Actions
  the notification declares appear as buttons.
- With an account, Meta's server notifications (social, store) are mixed
  in, and seen/unseen state is sent back to Meta's servers (GraphQL with
  the account token).

## States and edge cases

- The provider isn't bound yet: the panel shows nothing and fills in when
  it connects.
- A notification removed while toasting is dismissed from the bar.
- A notification with no title and no text: no toast and not in the list.
- Do-not-disturb on: the notification is listed but does not toast.

## Data

| Need | Stock source | Ours |
| --- | --- | --- |
| The notifications | VrShell's listener and V2PROVIDER service | Betta's own `NotificationListenerService` (user-granted, or granted by root: `cmd notification allow_listener`), or V2PROVIDER once Betta is a privileged system app (plan step 1) |
| "Should it toast" | VrShell's rules | Betta's own rules, same inputs (see below) |
| Showing a toast | VrShell -> bar message | Betta draws its own toast in its window/panel |
| Server notifications | Horizon/GraphQL | none |

## Permissions

- A normal app: notification-listener access (the user grants it in
  Android settings, or root grants it).
- V2PROVIDER needs `com.oculus.vrshell.VrNotificationServicePermission`
  (`signatureOrSystem`): only after plan step 1.
- Sending `TOAST_NOTIFICATION` to VrShell needs the protected receiver
  permission (`preinstalled|signature`): a system app may hold it. It only
  makes VrShell show the toast on **Meta's** bar.

## Our deliberate changes

- Betta reads notifications itself (Android's listener) rather than through
  VrShell, so it works without being a system app; V2PROVIDER is an option
  later, not a need.
- Toast rules in plain terms the user can see and change in Settings: per
  app toast on/off, do-not-disturb, sound on/off. Same default as stock:
  toast when the app asks for priority above default.
- No telemetry events, no server seen-state, no server notifications.
- One toast slot plus a queue, ordered by Android's own importance and
  category (calls and alarms first), not by Meta's proxy ids.
- While Betta is not the bar, Betta's toasts show only in Betta's own
  window or panel; Meta's toasts keep working on Meta's bar.

## Headset checks

1. `dumpsys notification` lists VrShell as a listener (confirms the system
   registration).
2. Post a test notification at high priority with `adb shell cmd
   notification post -S bigtext -t Test tag text`: Meta's bar toasts it;
   at default priority it does not (only listed).
3. Grant Betta listener access; the same notification appears in Betta's
   list, and dismissing it in Betta removes it from Meta's panel too.
4. With Betta as a system app (plan step 1), bind V2PROVIDER and log the
   key count; it matches `dumpsys notification`.
