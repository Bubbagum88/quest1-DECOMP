# 16: Profile

Read 2026-12-01 from `meta-apps/com.oculus.systemux/decompiled` (SystemUX
455910822), firmware `user-49845030443200410` (v50). Nothing here was tried
on a headset. Routes and broadcast names are given as they are; the rest is
in our words.

## Purpose

The bar's profile button: who is using the headset, and (stock) their Meta
social profile. For Betta this role shrinks to a local identity and the
lock/switch-user controls; the social part goes away without an account.

## What the user sees and does (stock)

- Opened from the bar's profile button: route `systemux://aui-profile`
  with the self-profile path and entry point `aui_bar` (spec 12).
- Shows the account's name, username, photo, bio and online state; edit
  name, username, bio (checked as you type, errors shown), change photo
  (route `systemux://profile_photo_editor`).
- Viewing another person: follow / follow-request buttons, block and report
  (`USER_REPORT` route), message (Messenger / chats routes), parties.
- **Lock headset** button, shown when a lock pattern is set: asks to
  continue, then opens Settings at `/accounts`.
- **Switch user** button when more than one user can use the headset (Meta
  multi-user, read through the framework lock-screen manager); follows the
  broadcast `oculus.lockscreen.action.STATE_CHANGED`.
- Links into Settings (`systemux://settings`), Wi-Fi when offline, home.

## States and edge cases

- Offline: profile data can't load; Wi-Fi shortcut offered.
- No account: Horizon's provider returns nothing; the panel has no data to
  show. The bar's profile photo and online dot are empty.
- A private profile shows a reduced view to others.

## Data

| Need | Stock source | Ours |
| --- | --- | --- |
| Name, photo, bio, follow state | Horizon's provider (`content://com.oculus.horizon`, profile queries) and GraphQL | a local name and picture the user sets in Betta |
| Lock state, users | framework lock-screen manager (`com.oculus.os`), broadcast above | Android's `UserManager` for users (read-only for a normal app); lock state untested |
| Social actions | Horizon, social providers | none |

## Permissions

None for a local name and picture. Switching Android users needs
`MANAGE_USERS` / `INTERACT_ACROSS_USERS` (privileged: plan step 1).

## Our deliberate changes

- No account profile, no follow, block, report or messaging.
- The bar's profile button opens a small Betta page: local name and
  picture, Lock (if a lock is set, through Meta's route) and Switch user
  (only after step 1, and only if it is tested).
- Nothing is sent anywhere.

## Headset checks

1. Accountless headset: Meta's profile panel is empty or errors (confirms
   the account dependence).
2. With a lock pattern set, Meta's Lock button opens Settings > accounts.
3. Betta's page shows the local name and picture after a restart.
