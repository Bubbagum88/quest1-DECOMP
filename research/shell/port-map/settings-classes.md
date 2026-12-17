# Settings panel, class by class: read, rewritten, dropped

Written 2026-12-16 by the Settings rewrite thread. Source: firmware `user-49845030443200410` (v50),
SystemUX versionCode 455910822 (`tracker/versions.csv`), jadx Java under
`meta-apps/com.oculus.systemux/decompiled/sources/com/oculus/panelapp/settings/`. Native code,
resources (`res/values`) and layouts were **not** read for this list, except the storage meter,
legend and filter layouts and their colour values (`res/values/colors.xml`, 2026-12-17); other
sizes and colours come from spec 59, which read the resource tables.

Betta state (2026-12-17): betta-quest `lineage` with PRs 203 (frame) and 204 (rows and toggles) merged;
open PRs 211 (slider, arrow, buttons), 212 (Accessibility category), 218/219/223 (Storage, merge in
that order) and 221 (App locks).
**Nothing in the Betta column has been seen on a headset.**

This is the working checklist for rewriting the panel in Betta's own code. Each class gets one row:

- **Read:** `read` = read line by line in this pass; `items (spec 24)` = its settings items are
  listed in spec 24 (read earlier, item level), the class body not yet read in this pass;
  `not yet` = not read yet.
- **Outcome:** `rewritten` = Betta has its own code for it; `partly` = some of it; `todo` = to do,
  no blocker; `blocked` = waits on another piece (named); `dropped` = not coming (Meta account,
  cloud, telemetry, store, or hardware the Quest 1 lacks; spec 24's drop list); `-` = compiler-made
  lambda class, counted with its owner.
- **Spec 24:** the section key in spec 24, for section classes.

Totals: 231 classes, 44063 lines (without `databinding/`): 42 rewritten,
34 partly, 33 todo, 24 blocked, 83 dropped, 15
lambdas. 17 read line by line so far. `databinding/` (70 generated binding classes, 7,855 lines) is
generated glue for the layouts and is dropped as a whole: Betta builds its views in code.

Order of the rewrite (each a PR into betta-quest `lineage`, headset-checked one at a time):
1. Frame: grid, category side navs, one section at a time, reopen rule (PR 203).
2. Rows and toggles (PR 204).
3. Dropdown, slider, arrow to a sub-section, button actions.
4. Search results in the stock style; descriptive text and info box blocks.
5. Storage: meter bar, categories, sort, multi-select uninstall.
6. App locks page on service-applock; permissions per group.
7. Re-home sections to stock's categories (Accessibility: vision, hearing, mobility).
8. Library personalization, Your activity, Experimental (local items).

| Class | Lines | Read | Outcome | Spec 24 | Betta / reason |
| --- | ---: | --- | --- | --- | --- |
| `BR.java` | 445 | not yet | dropped |  | generated binding ids |
| `DataBinderMapperImpl.java` | 507 | not yet | dropped |  | generated binding map |
| `R.java` | 1382 | not yet | dropped |  | generated resource ids |
| `SettingsPanelApp.java` | 535 | not yet | todo |  | panel app: navigation, panel layers, control bar; Betta: SettingsFeature in a ShellScreen |
| `SettingsPanelService.java` | 23 | not yet | rewritten |  | panel service entry; Betta opens Settings in its own panel (Slot.SETTINGS) |
| `avalanche/AvalancheUtils.java` | 74 | not yet | dropped |  | cloud streaming speed test (Meta) |
| `avalanche/SpeedTestResultLogger.java` | 267 | not yet | dropped |  | telemetry |
| `avalanche/SpeedTestUtils.java` | 227 | not yet | dropped |  | Meta speed test |
| `base/BaseUISettingsActionType.java` | 18 | not yet | todo |  | row action base |
| `jobs/JobServiceConstants.java` | 9 | not yet | dropped |  | settings dump job (telemetry) |
| `jobs/SettingsDumpJobService.java` | 229 | not yet | dropped |  | uploads a settings dump (telemetry) |
| `jobs/SettingsReceiver.java` | 31 | not yet | dropped |  | schedules the dump job |
| `sections/$$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg.java` | 20 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/$$Lambda$jkMZZ5vKMzeZCAJp_wU_nq2ZLI.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/$$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/SettingsAllPermissionsSection.java` | 127 | items (spec 24) | partly | ALL_PERMISSIONS | AppsSection runtime permissions (helper perm) |
| `sections/SettingsAppLockSection.java` | 526 | read | rewritten | APP_LOCKS | AppLocksSection (PR 221): filter All/Locked/Unlocked kept as app_lock_filter, select all, lock switch per app behind device lock, bulk bar; age-rating filters dropped (no rating data) |
| `sections/SettingsAppPermissionGroupSection.java` | 249 | items (spec 24) | todo | PERMISSIONS_PER_GROUP | per-permission app list from Android PackageManager |
| `sections/SettingsApplicationPermissionsSection.java` | 252 | items (spec 24) | partly | ALL_PERMISSIONS | AppsSection per-app permissions |
| `sections/SettingsApplicationsSection.java` | 79 | items (spec 24) | rewritten | INSTALLED_APPS | AppsSection (Manage apps) |
| `sections/SettingsAssistantVoiceActivitySection.java` | 513 | items (spec 24) | dropped | ASSISTANT_VOICE_STORAGE | Meta assistant and cloud voice log |
| `sections/SettingsAssistantVoiceStorageSection.java` | 141 | items (spec 24) | dropped | ASSISTANT_VOICE_STORAGE | Meta assistant cloud storage |
| `sections/SettingsBackupSection.java` | 74 | items (spec 24) | dropped | BACKUP | Meta cloud backup; Betta has Export and import instead (BackupSection) |
| `sections/SettingsBluetoothSection.java` | 51 | items (spec 24) | rewritten | BLUETOOTH | catalogue Bluetooth group |
| `sections/SettingsCaptureSection.java` | 351 | items (spec 24) | blocked | CAPTURE | capture backend (stream 4) |
| `sections/SettingsClosedCaptionsSection.java` | 326 | items (spec 24) | dropped | CLOSED_CAPTIONS | Meta's caption service |
| `sections/SettingsColorCorrectionSection.java` | 134 | items (spec 24) | rewritten | COLOR_CORRECTION | catalogue Colour correction group |
| `sections/SettingsConnectedServicesSection.java` | 60 | items (spec 24) | dropped | CONNECTED_SERVICES | Meta account links |
| `sections/SettingsControllerSection.java` | 195 | items (spec 24) | partly | CONTROLLER | ButtonMappingSection, PairingSection; haptics/calibration blocked on controller input |
| `sections/SettingsDeviceAccountsCenterSection.java` | 27 | items (spec 24) | dropped | DEVICE_ACCOUNTS | Meta Accounts Center |
| `sections/SettingsDeviceAccountsSection.java` | 733 | items (spec 24) | dropped | DEVICE_ACCOUNTS | Meta account users |
| `sections/SettingsDevicePermissionsSection.java` | 209 | items (spec 24) | blocked | PRIVACY_DEVICE_PERMISSIONS | hand tracking row follows tracking; cloud spatial data dropped |
| `sections/SettingsDeviceSecuritySection.java` | 705 | items (spec 24) | partly | DEVICE_SECURITY | Android lock settings page via AndroidPagesSection |
| `sections/SettingsDeviceStorageSection.java` | 894 | read | rewritten | DEVICE_STORAGE | StorageSection (PRs 218, 219, 223): meter parts and order, legend, Show filter apps/videos/pictures/downloads, six sorts, multi-select uninstall/delete; environments, unavailable apps, sideloaded (Meta library) dropped |
| `sections/SettingsDisplaySection.java` | 417 | items (spec 24) | partly | DISPLAY | Brightness/Backlight/Night light; 120 Hz and fit adjust n/a on Quest 1 |
| `sections/SettingsDoNotDisturbSection.java` | 105 | items (spec 24) | rewritten | DO_NOT_DISTURB | catalogue Do not disturb + service DND bridge (PR 196) |
| `sections/SettingsExperimentalSection.java` | 582 | items (spec 24) | todo | EXPERIMENTAL_FEATURES | Betta flags for the local items; assistant/rewind/cloud items dropped |
| `sections/SettingsEyeTrackingSection.java` | 141 | items (spec 24) | dropped | BODY_TRACKING_EYE | Quest Pro hardware |
| `sections/SettingsFaceTrackingSection.java` | 148 | items (spec 24) | dropped | BODY_TRACKING_FACE | Quest Pro hardware |
| `sections/SettingsFitnessTrackerAppSection.java` | 464 | not yet | dropped | (none in spec 24) | Meta's fitness tracker app and account |
| `sections/SettingsGuardianGeneralSection.java` | 380 | items (spec 24) | blocked | GUARDIAN_GENERAL | Guardian engine on Monado (stream 7) |
| `sections/SettingsGuardianMixedRealitySection.java` | 47 | items (spec 24) | dropped | GUARDIAN_MIXED_REALITY | Quest 3 room capture |
| `sections/SettingsGuardianRoomscaleSection.java` | 550 | items (spec 24) | blocked | GUARDIAN_ROOMSCALE | Guardian engine on Monado (stream 7) |
| `sections/SettingsHandsSection.java` | 534 | items (spec 24) | blocked | HANDS | hand tracking not on Lineage |
| `sections/SettingsHeadsetTrackingSection.java` | 176 | items (spec 24) | blocked | HEADSET_TRACKING | tracking on/off and line frequency need the runtime |
| `sections/SettingsHearingSection.java` | 53 | items (spec 24) | rewritten | HEARING | mono, balance re-homed to Accessibility > Hearing (PR 212) |
| `sections/SettingsKeyboardSection.java` | 99 | items (spec 24) | partly | KEYBOARD | Android keyboard list; autocorrect flag next |
| `sections/SettingsLanguageSection.java` | 625 | items (spec 24) | rewritten | LANGUAGE_AND_REGION | catalogue Language, Date and time groups |
| `sections/SettingsLibraryPersonalizationSection.java` | 245 | items (spec 24) | rewritten | LIBRARY_FILTER_PERSONALIZATION | default filter and sort + reset (betta PR 245); Shared/Company/prototype filters dropped |
| `sections/SettingsManageSavedKeyboardsSection.java` | 127 | items (spec 24) | dropped | TRACKED_KEYBOARD_MANAGE_SAVED | tracked keyboards need Meta tracking |
| `sections/SettingsMobilitySection.java` | 180 | items (spec 24) | blocked | MOBILITY | height boost and lying down need the runtime |
| `sections/SettingsMouseSection.java` | 156 | items (spec 24) | blocked | BLUETOOTH_MOUSE | Betta Home's pointer code |
| `sections/SettingsNotificationsMyAppsSection.java` | 94 | items (spec 24) | partly | PHONE_NOTIFS / notifications | NotificationsSection per-app mute |
| `sections/SettingsNotifsAppSpecificSection.java` | 213 | items (spec 24) | partly | notifications per app | NotificationsSection; stock list came from Meta GraphQL, ours from installed apps |
| `sections/SettingsPTCSection.java` | 218 | items (spec 24) | dropped | PTC | Meta public test channel |
| `sections/SettingsPhoneNotifsSection.java` | 366 | items (spec 24) | dropped | PHONE_NOTIFS | phone notifications via Meta app |
| `sections/SettingsPrivacyAudienceSection.java` | 1082 | items (spec 24) | dropped | PRIVACY_AUDIENCE | Meta account audience |
| `sections/SettingsPrivacyBlockedUsersSection.java` | 205 | items (spec 24) | dropped | PRIVACY_SOCIAL | Meta account |
| `sections/SettingsPrivacyDataAndAnalyticsSection.java` | 285 | items (spec 24) | rewritten | PRIVACY_DATA_AND_ANALYTICS | TelemetrySection says nothing is collected |
| `sections/SettingsPrivacyHideAppActivitySection.java` | 412 | items (spec 24) | dropped | PRIVACY_SOCIAL | Meta account |
| `sections/SettingsPrivacySafetyAndLegalSection.java` | 120 | not yet | dropped | (legal links) | Meta legal links; About has the licence line |
| `sections/SettingsPrivacySocialSection.java` | 439 | items (spec 24) | dropped | PRIVACY_SOCIAL | Meta account |
| `sections/SettingsQuestLinkSection.java` | 507 | items (spec 24) | dropped | QUEST_LINK | needs Meta's PC app |
| `sections/SettingsSection.java` | 264 | not yet | todo | (base class) | section lifecycle: show/hide/destroy, toolbar buttons, filtered items; Betta SettingsSection is simpler |
| `sections/SettingsSoftwareUpdateSection$Companion$onSoftwareOTAUpdateButtonClickForTesting$1.java` | 24 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/SettingsSoftwareUpdateSection.java` | 561 | items (spec 24) | partly | SOFTWARE_UPDATE | About shows versions; no Meta OTA |
| `sections/SettingsSoundSection.java` | 126 | items (spec 24) | partly | SOUND | catalogue Audio group; mic mute in quick settings |
| `sections/SettingsSystemAboutSection.java` | 184 | items (spec 24) | rewritten | SYSTEM_ABOUT | AboutSection |
| `sections/SettingsSystemDeveloperSection.java` | 531 | items (spec 24) | partly | SYSTEM_DEVELOPER | catalogue Developer group; MTP next |
| `sections/SettingsSystemPowerSection.java` | 459 | items (spec 24) | partly | SYSTEM_POWER | catalogue Screen and charging group |
| `sections/SettingsSystemTimeSection.java` | 38 | items (spec 24) | rewritten | LANGUAGE_AND_REGION | catalogue Date and time group |
| `sections/SettingsTextPersonalizationSection.java` | 310 | items (spec 24) | rewritten | TEXT_PERSONALIZATION | catalogue font scale |
| `sections/SettingsTextToSpeechSection.java` | 78 | items (spec 24) | partly | TEXT_TO_SPEECH | Android TTS and TalkBack pages |
| `sections/SettingsThemeSection.java` | 424 | items (spec 24) | rewritten | DISPLAY_THEME | catalogue Theme and text; AppearanceSection |
| `sections/SettingsTipsSupportSection.java` | 218 | items (spec 24) | dropped | TIPS_AND_SUPPORT | Meta help |
| `sections/SettingsTrackedKeyboardSection.java` | 225 | items (spec 24) | dropped | TRACKED_KEYBOARD | tracked keyboards need Meta tracking |
| `sections/SettingsVirtualEnvironmentCustomizationSection.java` | 246 | items (spec 24) | blocked | VIRTUAL_ENVIRONMENT_CUSTOMIZATION | Betta Home environments |
| `sections/SettingsVirtualEnvironmentSection.java` | 421 | items (spec 24) | partly | VIRTUAL_ENVIRONMENT | HomesSection; picker owned by Betta Home |
| `sections/SettingsVirtualWorkspaceDeskSection.java` | 37 | items (spec 24) | dropped | VIRTUAL_WORKSPACE_* | Quest Pro/3 workspace |
| `sections/SettingsVisionSection.java` | 135 | items (spec 24) | partly | VISION | colour filter re-homed to Accessibility > Vision (PR 212); text size; contrast is a theme value |
| `sections/SettingsVoiceCommandsSection.java` | 376 | items (spec 24) | dropped | VOICE_COMMANDS | Meta assistant |
| `sections/SettingsYourActivityManageSection.java` | 136 | items (spec 24) | todo | YOUR_ACTIVITY | break reminder timer |
| `sections/accessibility/ControllerForwardDirectionCalibrationItem.java` | 95 | not yet | partly |  | accessibility helpers: controller calibration items blocked on controller input; mono/balance done; contrast/TTS hover todo |
| `sections/accessibility/ControllerSettingsPanelNavigator.java` | 18 | not yet | partly |  | accessibility helpers: controller calibration items blocked on controller input; mono/balance done; contrast/TTS hover todo |
| `sections/accessibility/ControllerSettingsPreferencesManager.java` | 64 | not yet | partly |  | accessibility helpers: controller calibration items blocked on controller input; mono/balance done; contrast/TTS hover todo |
| `sections/accessibility/ControllerThumbstickFullCalibrationItem.java` | 81 | not yet | partly |  | accessibility helpers: controller calibration items blocked on controller input; mono/balance done; contrast/TTS hover todo |
| `sections/accessibility/hearing/AudioBalanceSettingsItem.java` | 57 | not yet | rewritten |  | balance slider -> catalogue Audio (master_balance) |
| `sections/accessibility/hearing/MonoAudioSettingsItem.java` | 44 | not yet | rewritten |  | mono toggle -> catalogue Audio (master_mono) |
| `sections/accessibility/logging/AccessibilitySettingsLogger.java` | 25 | not yet | dropped |  | telemetry |
| `sections/accessibility/util/AccessibilityUtil.java` | 85 | not yet | todo |  | accessibility helpers |
| `sections/accessibility/vision/DisplayContrastSettingsItem.java` | 61 | not yet | blocked |  | needs a contrast theme in Betta |
| `sections/accessibility/vision/TTSHoverDurationSettingsItem.java` | 42 | not yet | blocked |  | needs a read-aloud feature in Betta (500-2000 ms slider) |
| `sections/accounts/AccountsDialogHelper.java` | 175 | not yet | dropped |  | Meta account users |
| `sections/accounts/OculusUserContextMenuItem.java` | 33 | not yet | dropped |  | Meta account users |
| `sections/accounts/UserGridAdapter.java` | 85 | not yet | dropped |  | Meta account users |
| `sections/accounts/UserGridCard.java` | 167 | not yet | dropped |  | Meta account users |
| `sections/assistant/AssistantActivityLogItem.java` | 97 | not yet | dropped |  | Meta assistant / GraphQL |
| `sections/assistant/AssistantDialogUtils.java` | 22 | not yet | dropped |  | Meta assistant / GraphQL |
| `sections/assistant/VoiceActivityGraphQLUtil.java` | 150 | not yet | dropped |  | Meta assistant / GraphQL |
| `sections/assistant/VoiceCommandResponseManager.java` | 100 | not yet | dropped |  | Meta assistant / GraphQL |
| `sections/assistant/VoiceStorageStrategyGraphQLUtil.java` | 79 | not yet | dropped |  | Meta assistant / GraphQL |
| `sections/assistant/VoiceStorageStrategyManager.java` | 105 | not yet | dropped |  | Meta assistant / GraphQL |
| `sections/controllers/ControllersVibrationIntensityItem.java` | 36 | not yet | blocked |  | vibration intensity: controller input path |
| `sections/device/DeviceLocaleGraphQLUtil.java` | 45 | not yet | dropped |  | locale GraphQL sync / cloud spatial data dialog |
| `sections/device/SpatialDataDialogHelper.java` | 155 | not yet | dropped |  | locale GraphQL sync / cloud spatial data dialog |
| `sections/display/DisplayConstants.java` | 11 | not yet | rewritten |  | constants used by the display section |
| `sections/guardian/GuardianCouchDeskHelper.java` | 178 | not yet | blocked |  | Guardian couch/desk and room capture helpers |
| `sections/guardian/GuardianRoomCaptureHelper.java` | 105 | not yet | blocked |  | Guardian couch/desk and room capture helpers |
| `sections/notifications/AppNotificationCategoryPreference.java` | 61 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/AppNotificationMediumPreference.java` | 118 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/AppNotificationPreference.java` | 185 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/AppNotificationPreferencesGraphQLTestHelper.java` | 11 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/AppNotificationPreferencesGraphQLUtil.java` | 228 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/DoNotDisturbAction.java` | 37 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/NotificationOptOutPreference.java` | 56 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/NotificationUserControlCategoryPreference.java` | 108 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/notifications/SystemAppNotificationPreferencesGraphQLUtil.java` | 62 | not yet | dropped |  | Meta GraphQL notification preferences (Betta uses local per-app mute) |
| `sections/permissions/AppPermission.java` | 39 | not yet | partly |  | permission model: Betta reads Android PackageManager |
| `sections/permissions/PermissionGroup.java` | 36 | not yet | partly |  | permission model: Betta reads Android PackageManager |
| `sections/permissions/PermissionsUtil.java` | 190 | not yet | partly |  | permission model: Betta reads Android PackageManager |
| `sections/privacy/$$Lambda$BrzFyklgvDYtQfkMONWjbvicazc.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/privacy/$$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks.java` | 20 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/privacy/$$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/privacy/$$Lambda$T_68kSfpSWlyZJvPOks7dZ4oGs.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/privacy/$$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg.java` | 20 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/privacy/$$Lambda$mY5wrEqzOlolW9SU85laW2QA.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/privacy/$$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `sections/privacy/FOAProfile.java` | 77 | not yet | dropped |  | Meta account privacy / GraphQL |
| `sections/privacy/FOAProfileUtil.java` | 176 | not yet | dropped |  | Meta account privacy / GraphQL |
| `sections/privacy/PrivacyGraphQLUtil.java` | 59 | not yet | dropped |  | Meta account privacy / GraphQL |
| `sections/privacy/PrivacySettingsUtil.java` | 64 | not yet | dropped |  | Meta account privacy / GraphQL |
| `sections/privacy/SocialConnectionGraphQLUtil.java` | 336 | not yet | dropped |  | Meta account privacy / GraphQL |
| `sections/ptc/PTCOptInPreference.java` | 29 | not yet | dropped |  | Meta public test channel |
| `sections/ptc/PTCSettingsGraphQLUtil.java` | 81 | not yet | dropped |  | Meta public test channel |
| `sections/storage/MediaStoreQueryUtils.java` | 44 | not yet | todo |  | storage categories, sorting, uninstall dialog: next Storage rewrite |
| `sections/storage/SettingsStorageCategory.java` | 23 | read | rewritten |  | StorageMeter.Part (PR 218) |
| `sections/storage/SettingsStorageCategoryType.java` | 36 | read | rewritten |  | StorageMeter.Kind with stock colour values (PR 218); environments/unavailable/keyboard kinds have no Lineage source |
| `sections/storage/SettingsStorageEventHelper.java` | 57 | not yet | dropped |  | telemetry |
| `sections/storage/StorageItemMeta.java` | 45 | not yet (seen from its callers) | rewritten |  | StorageSort.Item (PR 219) |
| `sections/storage/StorageManagerDialogUtil.java` | 353 | not yet | todo |  | storage categories, sorting, uninstall dialog: next Storage rewrite |
| `sections/tracking/TrackingCommonAction.java` | 205 | not yet | blocked |  | tracking dialogs and actions: runtime |
| `sections/tracking/TrackingConstants.java` | 19 | not yet | blocked |  | tracking dialogs and actions: runtime |
| `sections/tracking/TrackingDialogUtil.java` | 200 | not yet | blocked |  | tracking dialogs and actions: runtime |
| `sections/tracking/TrackingUtils.java` | 48 | not yet | blocked |  | tracking dialogs and actions: runtime |
| `sections/util/SettingsDropdownUtil.java` | 27 | not yet | todo |  | section helpers (dropdown util, routes, user util) |
| `sections/util/SettingsSectionUtil.java` | 292 | not yet | todo |  | section helpers (dropdown util, routes, user util) |
| `sections/util/SettingsUserUtil.java` | 196 | not yet | todo |  | section helpers (dropdown util, routes, user util) |
| `service/RawSettingsItem.java` | 102 | not yet | todo |  | binder settings item; Betta: service-settingsstore |
| `service/SettingsItemUtil.java` | 16 | not yet | todo |  | binder helper |
| `service/SettingsService.java` | 2250 | not yet | partly |  | exported binder for other system apps; Betta service-settingsstore (PR 182) covers the store, binder not mirrored |
| `service/SettingsServiceCallerVerifier.java` | 44 | not yet | todo |  | caller check: platform key only |
| `ui/$$Lambda$SettingsItem$Builder$2LLeq33s0FgU4azvDvU6dRqPTKU.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `ui/$$Lambda$SettingsItem$Builder$IZbWmxtRCOauzwcMHnYbud90wyA.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `ui/$$Lambda$SettingsItem$Builder$TgmxFuTCMH5ovcL_VdxvIO58msA.java` | 19 | not yet | - |  | compiler-made lambda; covered with its owner |
| `ui/$$Lambda$SettingsToggleActionType$Builder$6Hfymd5tzi8byKMN8KBGMALB0kI.java` | 18 | not yet | - |  | compiler-made lambda; covered with its owner |
| `ui/AndroidSettingsView.java` | 703 | read | rewritten |  | frame: grid, side nav, section, back rules -> SettingsFeature (PR 203) |
| `ui/AndroidSettingsViewModel.java` | 249 | read | partly |  | view state: one dropdown open at a time, scroll lock, loading, multi-select bars |
| `ui/AvalancheDialog.java` | 975 | not yet | dropped |  | Meta cloud streaming test dialog |
| `ui/BaseUISettingsActionType.java` | 17 | not yet | todo |  | action base |
| `ui/BaseUISettingsItem.java` | 76 | not yet | todo |  | row base |
| `ui/CloudApp.java` | 34 | not yet | dropped |  | cloud app record |
| `ui/IARCAgeRatingType.java` | 103 | not yet | dropped |  | store age ratings |
| `ui/PrivacyActiveStatusPreviewItem.java` | 137 | not yet | dropped |  | Meta account presence |
| `ui/PrivacyActivityStatusAppTile.java` | 79 | not yet | dropped |  | Meta account presence |
| `ui/PrivacyActivityStatusPreviewItem.java` | 87 | not yet | dropped |  | Meta account presence |
| `ui/PrivacyFOAProfileEntryItem.java` | 113 | not yet | dropped |  | Meta account profiles |
| `ui/SettingsAppLocksItem.java` | 142 | not yet (seen from its callers) | rewritten |  | AppLocksSection row: select box + lock switch (PR 221) |
| `ui/SettingsAppLocksListItem.java` | 72 | not yet (seen from its callers) | rewritten |  | AppLocksSection row view (PR 221) |
| `ui/SettingsAppNotificationsItem.java` | 107 | not yet | partly |  | per-app notification row |
| `ui/SettingsAppNotificationsListItem.java` | 53 | not yet | partly |  | per-app notification row view |
| `ui/SettingsButtonActionType.java` | 195 | not yet | partly |  | Ui.styleButton pill buttons (PR 211); dynamic titles todo |
| `ui/SettingsButtonTooltipInterface.java` | 8 | not yet | todo |  | tooltip on a button |
| `ui/SettingsComplexButtonActionType.java` | 174 | not yet | todo |  | two-button action |
| `ui/SettingsContentAdapter.java` | 604 | not yet | todo |  | content list: row kinds, spans, selection highlight for deep links |
| `ui/SettingsContentAdapterDiffUtilCallback.java` | 121 | not yet | dropped |  | RecyclerView diffing; Betta rebuilds views |
| `ui/SettingsDescriptiveText.java` | 154 | not yet | todo |  | descriptive text block |
| `ui/SettingsDescriptiveTextItem.java` | 33 | not yet | todo |  | descriptive text data |
| `ui/SettingsDropdownActionType.java` | 260 | not yet | todo |  | dropdown action: next step |
| `ui/SettingsDropdownVisibilityHandler.java` | 9 | not yet | todo |  | one dropdown open at a time |
| `ui/SettingsEnvironment.java` | 557 | not yet | blocked |  | environment tiles: Betta Home environments |
| `ui/SettingsEnvironmentCustomization.java` | 348 | not yet | blocked |  | environment customization |
| `ui/SettingsEnvironmentCustomizationTile.java` | 171 | not yet | blocked |  | environment customization tile |
| `ui/SettingsEnvironmentTile.java` | 201 | not yet | blocked |  | environment tile |
| `ui/SettingsGridContentAdapter.java` | 261 | read | rewritten |  | category grid -> SettingsFeature.fillGrid (PR 203) |
| `ui/SettingsGridItem.java` | 101 | not yet | rewritten |  | grid tile data -> SettingsPages.Page + subtitle (PR 203) |
| `ui/SettingsGridRecyclerView.java` | 23 | not yet | rewritten |  | grid container (PR 203) |
| `ui/SettingsGridView.java` | 367 | not yet | partly |  | grid view + search bar -> SettingsFeature (PR 203); search result list styling todo |
| `ui/SettingsGridViewModel.java` | 105 | read | rewritten |  | search state on the grid -> SettingsFeature (PR 203) |
| `ui/SettingsImage.java` | 99 | not yet | todo |  | image block |
| `ui/SettingsInfoBox.java` | 71 | not yet | todo |  | info box block |
| `ui/SettingsItem.java` | 582 | not yet | todo |  | row data: id, title, subtitle, icon, action, click, enabled |
| `ui/SettingsList.java` | 29 | not yet | todo |  | list block |
| `ui/SettingsListItem.java` | 110 | read | partly |  | row: title, subtitle, image, action, bottom area -> Ui rows (PR 204); subtitle and image todo |
| `ui/SettingsListToggleItem.java` | 38 | not yet | partly |  | toggle row variant -> Ui.toggle (PR 204) |
| `ui/SettingsNavigationActionType.java` | 131 | read | rewritten |  | Ui.arrow (PR 211) |
| `ui/SettingsNullState.java` | 74 | not yet | rewritten |  | no results state (PR 203) |
| `ui/SettingsSearchEditText.java` | 73 | not yet | rewritten |  | search field (PR 203) |
| `ui/SettingsSearchHelper.java` | 168 | not yet | partly |  | search index: Betta SettingsPages.search (titles then keywords) |
| `ui/SettingsSearchResultAdapter.java` | 52 | not yet | rewritten |  | search results (PR 203) |
| `ui/SettingsSearchResultListItem.java` | 247 | not yet | partly |  | result row (PR 203); stock highlights the match: todo |
| `ui/SettingsSearchResultRecord.java` | 151 | not yet | partly |  | result data |
| `ui/SettingsSearchResultRecyclerView.java` | 25 | not yet | rewritten |  | result list (PR 203) |
| `ui/SettingsSliderActionType.java` | 306 | read | rewritten |  | SliderRule + Ui.slider (PR 211) |
| `ui/SettingsStorageCategoryItem.java` | 89 | read | rewritten |  | StorageSection legend: 8 dp dot, Body 2 name, free left out (PR 218) |
| `ui/SettingsStorageFilterSorter.java` | 137 | read | rewritten |  | StorageKinds + StorageSort choices (PRs 219, 223) |
| `ui/SettingsStorageFilterSorterItem.java` | 105 | not yet (seen from its callers) | rewritten |  | Show / Sort rows (PRs 219, 223) |
| `ui/SettingsStorageItem.java` | 134 | not yet | todo |  | storage app row data |
| `ui/SettingsStorageListItem.java` | 183 | not yet | todo |  | storage app row |
| `ui/SettingsStorageMeterbarItem.java` | 152 | read | rewritten |  | StorageMeter.widths + MeterView: 16 dp, max(round(share*width),2), 1 dp gaps, 4 dp ends (PR 218); hover tooltip -> content description |
| `ui/SettingsStorageSummaryItem.java` | 62 | not yet | rewritten |  | "free of" line (PR 218) |
| `ui/SettingsToggleActionType.java` | 271 | read | rewritten |  | toggle: only acts on a changed value -> Ui.toggle (PR 204) |
| `ui/SettingsToggleItem.java` | 288 | not yet | partly |  | toggle row -> Ui.toggle (PR 204) |
| `ui/SettingsUserGridList.java` | 225 | not yet | dropped |  | account user cards |
| `ui/SettingsUserGridListItem.java` | 38 | not yet | dropped |  | account user cards |
| `ui/SettingsVoiceActivityLogActionType.java` | 153 | not yet | dropped |  | assistant voice log |
| `util/AssetLoader.java` | 48 | not yet | todo |  | loads assets for tiles |
| `util/BindingUtils.java` | 19 | not yet | dropped |  | data binding glue |
| `util/ClosedCaptionEventType.java` | 14 | not yet | dropped |  | telemetry |
| `util/ClosedCaptionLogger.java` | 53 | not yet | dropped |  | telemetry |
| `util/ContEnvGraphQLUtil.java` | 44 | not yet | dropped |  | GraphQL |
| `util/ContEnvPreference.java` | 40 | not yet | blocked |  | environment preference |
| `util/FormatUtils.java` | 42 | not yet | todo |  | size and number formatting |
| `util/FurnitureCustomization.java` | 78 | not yet | blocked |  | environment furniture |
| `util/ReauthGatedSettingsHelper.java` | 181 | not yet | todo |  | asks for the device PIN before sensitive changes (app locks) |
| `util/SettingsLogger.java` | 320 | not yet | dropped |  | telemetry: every change logged (spec 09) |
| `util/SettingsServiceLogger.java` | 205 | not yet | dropped |  | telemetry |
| `util/SettingsSession.java` | 54 | not yet | dropped |  | telemetry session |
| `util/SoftwareUpdateRequirement.java` | 39 | not yet | dropped |  | Meta OTA |
| `util/StorageUtils.java` | 74 | read | rewritten |  | StorageMeter.headsetSize/systemBytes: partition rounded up to 32/64/128/256 GiB (PR 218) |
| `util/TabletNavUtil.java` | 753 | read | rewritten |  | category side navs -> SettingsPages categories (PR 203) |
| `util/WakeWordSettingUtil.java` | 18 | not yet | dropped |  | assistant wake word |
