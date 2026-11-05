package com.oculus.common.settings;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum TabletNav {
    INTERNAL_SETTINGS,
    SETTINGS,
    SETTINGS_SYSTEM,
    SETTINGS_GUARDIAN,
    SETTINGS_PERSONALIZATION,
    SETTINGS_STORAGE,
    SETTINGS_APPS,
    SETTINGS_NOTIFICATIONS,
    SETTINGS_ACCOUNTS,
    SETTINGS_DEVICES,
    SETTINGS_HANDS,
    SETTINGS_ACCESSIBILITY,
    SETTINGS_SECURITY,
    SETTINGS_APP_LOCKS,
    SETTINGS_EXPERIMENTS,
    SOCIAL,
    SETTINGS_VIRTUAL_WORKSPACE,
    SETTINGS_ACCOUNTS_CENTER,
    SETTINGS_BODY_TRACKING,
    SETTINGS_PRIVACY,
    SETTINGS_YOUR_ACTIVITY;

    public static int getTitleForTabletNav(TabletNav tabletNav) {
        switch (tabletNav) {
            case INTERNAL_SETTINGS:
                return R.string.anytime_tablet_nav_internal_settings;
            case SETTINGS:
                return R.string.anytime_tablet_nav_settings;
            case SETTINGS_SYSTEM:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_system_title;
            case SETTINGS_GUARDIAN:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_guardian_title;
            case SETTINGS_PERSONALIZATION:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_personalization_title;
            case SETTINGS_STORAGE:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_storage_title;
            case SETTINGS_APPS:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_applications_title;
            case SETTINGS_NOTIFICATIONS:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_notifications_title;
            case SETTINGS_ACCOUNTS:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_accounts_title;
            case SETTINGS_DEVICES:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_devices_title;
            case SETTINGS_HANDS:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_hands_title;
            case SETTINGS_ACCESSIBILITY:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_accessibility_title;
            case SETTINGS_SECURITY:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_security_title;
            case SETTINGS_EXPERIMENTS:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_experimental_features_title;
            case SETTINGS_VIRTUAL_WORKSPACE:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_virtual_workspace_title;
            case SETTINGS_ACCOUNTS_CENTER:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_accounts_center_title;
            case SETTINGS_BODY_TRACKING:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_body_tracking_title;
            case SOCIAL:
                return com.oculus.common.socialtablet.R.string.anytime_tablet_nav_social;
            case SETTINGS_PRIVACY:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_privacy_title;
            case SETTINGS_YOUR_ACTIVITY:
                return com.oculus.panelapp.settings.R.string.settings_grid_tile_your_activity_title;
            default:
                throw new IllegalArgumentException("getTitleForTabletNav does not handle: " + tabletNav);
        }
    }
}
