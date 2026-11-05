package com.oculus.panelapp.settings.util;

import android.content.res.Resources;
import android.net.Uri;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.core.content.ContextCompat;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.TabletNav;
import com.oculus.notifications.OkHttpClientFactory;
import com.oculus.ocui.OCSideNavItem;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.notifications.AppNotificationPreference;
import com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil;
import com.oculus.panelapp.settings.sections.notifications.SystemAppNotificationPreferencesGraphQLUtil;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.function.Predicate;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public class TabletNavUtil {
    private static final String TAG = LoggingUtil.tag(TabletNavUtil.class);
    private final OkHttpClient mOkHttpClient;
    private final SettingsPanelApp mPanelApp;
    private final Resources mResources;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private SideNavUpdateListener mSideNavItemsUpdateListener;
    private final Map<TabletNav, Set<TabletNavClickListener>> mClickListeners = new HashMap();
    private final Map<TabletNav, Set<TabletNavSelectListener>> mSelectListeners = new HashMap();
    private final Map<TabletNav, List<OCSideNavItem>> mNavItemsMap = new HashMap();
    private final Map<String, OCSideNavItem> mUriToSideNavItemMap = new HashMap();

    @FunctionalInterface
    public interface SideNavUpdateListener {
        void onUpdate();
    }

    @FunctionalInterface
    public interface TabletNavClickListener {
        void onClick(OCSideNavItem oCSideNavItem);
    }

    @FunctionalInterface
    public interface TabletNavSelectListener {
        void onSelect(OCSideNavItem oCSideNavItem);
    }

    public TabletNavUtil(SettingsPanelApp settingsPanelApp, Resources resources) throws Resources.NotFoundException {
        this.mPanelApp = settingsPanelApp;
        this.mResources = resources;
        this.mOkHttpClient = OkHttpClientFactory.getInstance(this.mPanelApp.getContext()).getClient();
        this.mSettingsLogger = this.mPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        initSideNavItems(TabletNav.INTERNAL_SETTINGS);
        initSideNavItems(TabletNav.SETTINGS_SYSTEM);
        initSideNavItems(TabletNav.SETTINGS_GUARDIAN);
        initSideNavItems(TabletNav.SETTINGS_PERSONALIZATION);
        initSideNavItems(TabletNav.SETTINGS_STORAGE);
        initSideNavItems(TabletNav.SETTINGS_APPS);
        initSideNavItems(TabletNav.SETTINGS_NOTIFICATIONS);
        initSideNavItems(TabletNav.SETTINGS_ACCOUNTS);
        initSideNavItems(TabletNav.SETTINGS_DEVICES);
        initSideNavItems(TabletNav.SETTINGS_ACCESSIBILITY);
        initSideNavItems(TabletNav.SETTINGS_SECURITY);
        initSideNavItems(TabletNav.SETTINGS_EXPERIMENTS);
        initSideNavItems(TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
        initSideNavItems(TabletNav.SETTINGS_ACCOUNTS_CENTER);
        initSideNavItems(TabletNav.SETTINGS_BODY_TRACKING);
        initSideNavItems(TabletNav.SETTINGS_PRIVACY);
        initSideNavItems(TabletNav.SETTINGS_YOUR_ACTIVITY);
    }

    public void destroy() {
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }

    private void initSideNavItems(TabletNav tabletNav) throws Resources.NotFoundException {
        ArrayList arrayList = new ArrayList();
        switch (tabletNav) {
            case INTERNAL_SETTINGS:
                arrayList.add(new OCSideNavItem.Builder("internal_settings_sidenav", this.mResources.getString(R.string.internal_settings_general), TabletDeepLinkingUriUtil.AUI_INTERNAL_SETTINGS_GENERAL_URI, Integer.valueOf(R.id.side_nav_internal_settings_general)).build());
                break;
            case SETTINGS_SYSTEM:
                populateSystemSidenav(arrayList);
                break;
            case SETTINGS_GUARDIAN:
                populateGuardianSidenav(arrayList);
                break;
            case SETTINGS_VIRTUAL_WORKSPACE:
                populateVirtualWorkspaceSidenav(arrayList);
                break;
            case SETTINGS_PERSONALIZATION:
                populatePersonalizationSidenav(arrayList);
                break;
            case SETTINGS_STORAGE:
                populateStorageSidenav(arrayList);
                break;
            case SETTINGS_APPS:
                populateAppsSidenav(arrayList);
                break;
            case SETTINGS_NOTIFICATIONS:
                populateNotificationsSidenav(arrayList);
                break;
            case SETTINGS_DEVICES:
                populateDevicesSidenav(arrayList);
                break;
            case SETTINGS_ACCOUNTS:
                populateAccountsSidenav(arrayList);
                break;
            case SETTINGS_BODY_TRACKING:
                populateBodyTrackingSidenav(arrayList);
                break;
            case SETTINGS_ACCESSIBILITY:
                populateAccessibilitySidenav(arrayList);
                break;
            case SETTINGS_SECURITY:
                populateSecuritySidenav(arrayList);
                break;
            case SETTINGS_EXPERIMENTS:
                populateExperimentsSidenav(arrayList);
                break;
            case SETTINGS_ACCOUNTS_CENTER:
                populateAccountsCenterSidenav(arrayList);
                break;
            case SETTINGS_PRIVACY:
                populatePrivacySidenav(arrayList);
                break;
            case SETTINGS_YOUR_ACTIVITY:
                populateYourActivitySidenav(arrayList);
                break;
            default:
                throw new IllegalArgumentException("refreshNavItems does not handle: " + tabletNav);
        }
        this.mNavItemsMap.put(tabletNav, arrayList);
        for (OCSideNavItem oCSideNavItem : arrayList) {
            if (oCSideNavItem.getUri() != null) {
                this.mUriToSideNavItemMap.put(oCSideNavItem.getUri(), oCSideNavItem);
            }
        }
    }

    private void populateSystemSidenav(List<OCSideNavItem> list) throws Resources.NotFoundException {
        String string;
        list.add(new OCSideNavItem.Builder("display_sidenav", this.mResources.getString(R.string.settings_display_section_title), TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_URI, Integer.valueOf(R.id.side_nav_settings_display)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_screen_brightness_on_filled_24)).build());
        list.add(new OCSideNavItem.Builder("sound_sidenav", this.mResources.getString(R.string.settings_sound_section_title), TabletDeepLinkingUriUtil.SETTINGS_SOUND_URI, Integer.valueOf(R.id.side_nav_settings_sound)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_volume_on_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_VOICE_COMMANDS_URI, this.mPanelApp.isPrimaryUser())) {
            if (DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO)) {
                string = this.mResources.getString(R.string.settings_voice_commands_section_title_next_gen_ww, DeviceConfigHelper.getString(this.mPanelApp.getContext(), SystemUXDeviceConfig.ASSISTANT_NEXT_GEN_WW_NOUN));
            } else {
                string = this.mResources.getString(R.string.settings_voice_commands_section_title);
            }
            list.add(new OCSideNavItem.Builder("voice_commands_sidenav", string, TabletDeepLinkingUriUtil.SETTINGS_VOICE_COMMANDS_URI, Integer.valueOf(R.id.side_nav_settings_voice_commands)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_assistant_filled_24)).build());
        }
        if (DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.AUI_CAPTURE_SETTING)) {
            list.add(new OCSideNavItem.Builder("capture_sidenav", this.mResources.getString(R.string.settings_capture_section_title), TabletDeepLinkingUriUtil.SETTINGS_CAPTURE_URI, Integer.valueOf(R.id.side_nav_settings_capture)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_camera_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("language_sidenav", this.mResources.getString(R.string.settings_language_section_title), TabletDeepLinkingUriUtil.SETTINGS_LANGUAGE_AND_REGION_URI, Integer.valueOf(R.id.side_nav_settings_language)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_world_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_KEYBOARD_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("keyboard_sidenav", this.mResources.getString(R.string.settings_keyboard_section_title), TabletDeepLinkingUriUtil.SETTINGS_KEYBOARD_URI, Integer.valueOf(R.id.side_nav_settings_keyboard)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_keyboard_filled_24)).build());
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_QUEST_LINK_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("quest_link_sidenav", this.mResources.getString(R.string.settings_quest_link_section_title), TabletDeepLinkingUriUtil.SETTINGS_QUEST_LINK_URI, Integer.valueOf(R.id.side_nav_settings_quest_link)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_oculus_airlink_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("headset_tracking_sidenav", this.mResources.getString(R.string.settings_headset_tracking_section_title), TabletDeepLinkingUriUtil.SETTINGS_HEADSET_TRACKING_URI, Integer.valueOf(R.id.side_nav_settings_headset_tracking)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_frequency_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_BACKUP_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("backup_sidenav", this.mResources.getString(R.string.settings_backup_section_title), TabletDeepLinkingUriUtil.SETTINGS_BACKUP_URI, Integer.valueOf(R.id.side_nav_settings_backup)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_cloud_filled_24)).build());
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_DEVELOPER_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("developer_sidenav", this.mResources.getString(R.string.settings_developer_section_title), TabletDeepLinkingUriUtil.SETTINGS_DEVELOPER_URI, Integer.valueOf(R.id.side_nav_settings_developer)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_vr_object_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("software_update_sidenav", this.mResources.getString(R.string.settings_software_update_section_title), TabletDeepLinkingUriUtil.SETTINGS_SOFTWARE_UPDATE_URI, Integer.valueOf(R.id.side_nav_settings_software_update)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_update_filled_24)).build());
        list.add(new OCSideNavItem.Builder("power_sidenav", this.mResources.getString(R.string.settings_power_section_title), TabletDeepLinkingUriUtil.SETTINGS_POWER_URI, Integer.valueOf(R.id.side_nav_settings_power)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_power_filled_24)).build());
        list.add(new OCSideNavItem.Builder("about_sidenav", this.mResources.getString(R.string.settings_about_section_title), "/about", Integer.valueOf(R.id.side_nav_settings_about)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_info_filled_24)).build());
        list.add(new OCSideNavItem.Builder("tips_and_support_sidenav", this.mResources.getString(R.string.settings_tips_and_support_section_title), TabletDeepLinkingUriUtil.SETTINGS_TIPS_AND_SUPPORT_URI, Integer.valueOf(R.id.side_nav_settings_tips_and_support)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_tips_filled_24)).build());
    }

    private void populateGuardianSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("guardian_general_sidenav", this.mResources.getString(R.string.settings_guardian_general_section_title), TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_GENERAL_URI, Integer.valueOf(R.id.side_nav_settings_guardian_general)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_guardian_filled_24)).build());
        list.add(new OCSideNavItem.Builder("guardian_roomscale_sidenav", this.mResources.getString(R.string.settings_guardian_roomscale_section_title), TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_ROOMSCALE_URI, Integer.valueOf(R.id.side_nav_settings_guardian_roomscale)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_roomscale_filled_24)).build());
        if (DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.ROOM_CAPTURE)) {
            list.add(new OCSideNavItem.Builder("guardian_mixed_reality_sidenav", this.mResources.getString(R.string.settings_guardian_mixed_reality_section_title), TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_MIXED_REALITY_URI, Integer.valueOf(R.id.side_nav_settings_guardian_mixed_reality)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_mixed_reality_filled_24)).build());
        }
    }

    private void populateVirtualWorkspaceSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("vw_virtual_environment_sidenav", this.mResources.getString(R.string.settings_virtual_workspace_virtual_environment_section), TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_ENVIRONMENT_URI, Integer.valueOf(R.id.side_nav_settings_virtual_workspace_environment)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_environment_filled_24)).build());
        list.add(new OCSideNavItem.Builder("vw_desk_in_vr_sidenav", this.mResources.getString(R.string.settings_virtual_workspace_desk_in_vr_section), TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_DESK_URI, Integer.valueOf(R.id.side_nav_settings_virtual_workspace_desk)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_table_filled_24)).build());
        list.add(new OCSideNavItem.Builder("vw_keyboard_sidenav", this.mResources.getString(R.string.settings_virtual_workspace_keyboard_section), TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_KEYBOARD_URI, Integer.valueOf(R.id.side_nav_settings_virtual_workspace_keyboard)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_keyboard_filled_24)).build());
        list.add(new OCSideNavItem.Builder("vw_hands_sidenav", this.mResources.getString(R.string.settings_virtual_workspace_hands_section), TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_HANDS_URI, Integer.valueOf(R.id.side_nav_settings_virtual_workspace_hands)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_hand_tracking_filled_24)).build());
    }

    private void populatePersonalizationSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("virtual_environment_sidenav", this.mResources.getString(R.string.settings_virtual_environment_section_title), TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_URI, Integer.valueOf(R.id.side_nav_settings_virtual_environment)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_environment_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_THEME_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("display_theme_sidenav", this.mResources.getString(R.string.settings_display_theme_item_title), TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_THEME_URI, Integer.valueOf(R.id.side_nav_settings_display_theme)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_display_mode_filled_24)).build());
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_TEXT_PERSONALIZATION_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("text_personalization_sidenav", this.mResources.getString(R.string.settings_text_personalization_section_title), TabletDeepLinkingUriUtil.SETTINGS_TEXT_PERSONALIZATION_URI, Integer.valueOf(R.id.side_nav_settings_text)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_font_scaling_filled_24)).build());
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_LIBRARY_PERSONALIZATION_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("library_personalization_sidenav", this.mResources.getString(R.string.settings_library_personalization_section_title), TabletDeepLinkingUriUtil.SETTINGS_LIBRARY_PERSONALIZATION_URI, Integer.valueOf(R.id.side_nav_settings_library)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_apps_filled_24)).build());
        }
    }

    private void populateStorageSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("device_storage_sidenav", this.mResources.getString(R.string.settings_device_storage_section_title), TabletDeepLinkingUriUtil.SETTINGS_STORAGE_URI, Integer.valueOf(R.id.side_nav_settings_storage)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_24)).build());
    }

    private void populateAppsSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("all_permissions_sidenav", this.mResources.getString(R.string.settings_all_permissions_section_title), TabletDeepLinkingUriUtil.SETTINGS_PERMISSIONS_URI, Integer.valueOf(R.id.side_nav_settings_app_permissions)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_list_checked_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_APP_LOCKS_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("app_locks_sidenav", this.mResources.getString(R.string.settings_app_locks_section_title), TabletDeepLinkingUriUtil.SETTINGS_APP_LOCKS_URI, Integer.valueOf(R.id.side_nav_settings_app_locks)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_lock_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("installed_apps_sidenav", this.mResources.getString(R.string.settings_installed_apps_section_title), TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI, Integer.valueOf(R.id.side_nav_settings_installed_apps)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_apps_filled_24)).build());
    }

    private void populateNotificationsSidenav(List<OCSideNavItem> list) {
        if (shouldShowPhoneNotificationsTab()) {
            list.add(new OCSideNavItem.Builder("phone_notifications_sidenav", this.mResources.getString(R.string.settings_phone_notifications_section_title), TabletDeepLinkingUriUtil.SETTINGS_PHONE_NOTIFICATIONS_URI, Integer.valueOf(R.id.side_nav_settings_phone_notifications)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_mobile_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("do_not_disturb_sidenav", this.mResources.getString(R.string.settings_do_not_disturb_section_title), TabletDeepLinkingUriUtil.SETTINGS_DO_NOT_DISTURB_URI, Integer.valueOf(R.id.side_nav_settings_do_not_disturb)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_do_not_disturb_on_filled_24)).build());
        if (DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.NOTIFICATIONS_VR_PWA_NOTIF_SETTING)) {
            addNotificationSideNavAppsOnDeviceSetting(list);
        } else {
            addNotificationSideNavApps(list);
        }
    }

    private void addNotificationSideNavAppsOnDeviceSetting(final List<OCSideNavItem> list) {
        if (this.mPanelApp.isAccessTokenValid()) {
            SystemAppNotificationPreferencesGraphQLUtil.querySystemAppNotificationPreferences(this.mOkHttpClient, this.mPanelApp.getAccessToken(), new SystemAppNotificationPreferencesGraphQLUtil.SystemAppNotificationPreferencesHandler() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$TabletNavUtil$0wXmVomgMMe_jvsvyTJfmM3tMbs
                @Override // com.oculus.panelapp.settings.sections.notifications.SystemAppNotificationPreferencesGraphQLUtil.SystemAppNotificationPreferencesHandler
                public final void onResult(String str, List list2) {
                    this.f$0.lambda$addNotificationSideNavAppsOnDeviceSetting$1$TabletNavUtil(list, str, list2);
                }
            }, new SystemAppNotificationPreferencesGraphQLUtil.QueryErrorHandler() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$TabletNavUtil$lnab0IlnW2StHtvTrbsObEBZhfk
                @Override // com.oculus.panelapp.settings.sections.notifications.SystemAppNotificationPreferencesGraphQLUtil.QueryErrorHandler
                public final void onError(String str) {
                    this.f$0.lambda$addNotificationSideNavAppsOnDeviceSetting$2$TabletNavUtil(list, str);
                }
            });
        }
    }

    public /* synthetic */ void lambda$addNotificationSideNavAppsOnDeviceSetting$1$TabletNavUtil(List list, String str, List list2) {
        addNotificationSideNavSystemAppsToList(list2, list);
        addNotificationSideNavMyLibrary(list);
        if (this.mSideNavItemsUpdateListener != null) {
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$TabletNavUtil$kmEJFpdq0XSzBfnnSaWkfskYhcY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$addNotificationSideNavAppsOnDeviceSetting$0$TabletNavUtil();
                }
            });
        }
    }

    public /* synthetic */ void lambda$addNotificationSideNavAppsOnDeviceSetting$0$TabletNavUtil() {
        this.mSideNavItemsUpdateListener.onUpdate();
    }

    public /* synthetic */ void lambda$addNotificationSideNavAppsOnDeviceSetting$2$TabletNavUtil(List list, String str) {
        Log.d(TAG, "Failed to get system app notification preferences: " + str);
        addNotificationSideNavMyLibrary(list);
    }

    private void addNotificationSideNavApps(final List<OCSideNavItem> list) {
        if (this.mPanelApp.isAccessTokenValid()) {
            AppNotificationPreferencesGraphQLUtil.queryAppNotificationPreferences(this.mOkHttpClient, this.mPanelApp.getAccessToken(), new AppNotificationPreferencesGraphQLUtil.AppNotificationPreferencesHandler() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$TabletNavUtil$rqH9wIQY1-RH7_FR9aIxiNKeBeI
                @Override // com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.AppNotificationPreferencesHandler
                public final void onResult(String str, List list2, List list3) {
                    this.f$0.lambda$addNotificationSideNavApps$4$TabletNavUtil(list, str, list2, list3);
                }
            }, new AppNotificationPreferencesGraphQLUtil.QueryErrorHandler() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$TabletNavUtil$RdZkfE4IaBjpO3SWvZrIbuyZLoA
                @Override // com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.QueryErrorHandler
                public final void onError(String str) {
                    Log.d(TabletNavUtil.TAG, "Failed to get app notification preferences: " + str);
                }
            });
        }
    }

    public /* synthetic */ void lambda$addNotificationSideNavApps$4$TabletNavUtil(List list, String str, List list2, List list3) {
        addNotificationSideNavAppsToList(list2, list3, list);
        if (this.mSideNavItemsUpdateListener != null) {
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$TabletNavUtil$V7fwVJpTUmKi7YRMg_hTF-p3UQg
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$addNotificationSideNavApps$3$TabletNavUtil();
                }
            });
        }
    }

    public /* synthetic */ void lambda$addNotificationSideNavApps$3$TabletNavUtil() {
        this.mSideNavItemsUpdateListener.onUpdate();
    }

    private void addNotificationSideNavSystemAppsToList(List<AppNotificationPreference> list, List<OCSideNavItem> list2) {
        if (list.isEmpty()) {
            return;
        }
        list2.add(new OCSideNavItem.Builder("apps_list_sidenav", this.mResources.getString(R.string.settings_notification_system_apps_list_title), null, Integer.valueOf(View.generateViewId())).isHeader(true).build());
        addNotificationPreferencesSideNavApps(list, list2);
    }

    private void addNotificationSideNavMyLibrary(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("developer_apps_sidenav", this.mResources.getString(R.string.settings_notification_developer_apps_list_title), null, Integer.valueOf(View.generateViewId())).isHeader(true).build());
        list.add(new OCSideNavItem.Builder("my_apps_sidenav", this.mResources.getString(R.string.settings_notifications_my_apps_section_title), TabletDeepLinkingUriUtil.SETTINGS_NOTIFICATIONS_MY_APPS_URI, Integer.valueOf(R.id.side_nav_settings_notifications_my_apps)).withIcon(ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_apps_filled_24)).build());
    }

    private void addNotificationSideNavAppsToList(List<AppNotificationPreference> list, List<AppNotificationPreference> list2, List<OCSideNavItem> list3) {
        if (!list.isEmpty()) {
            list3.add(new OCSideNavItem.Builder("system_apps_sidenav", this.mResources.getString(R.string.settings_notification_system_apps_list_title), null, Integer.valueOf(View.generateViewId())).isHeader(true).build());
            addNotificationPreferencesSideNavApps(list, list3);
        }
        if (list2.isEmpty()) {
            return;
        }
        list3.add(new OCSideNavItem.Builder("developer_apps_sidenav", this.mResources.getString(R.string.settings_notification_developer_apps_list_title), null, Integer.valueOf(View.generateViewId())).isHeader(true).build());
        addNotificationPreferencesSideNavApps(list2, list3);
    }

    private void addNotificationPreferencesSideNavApps(List<AppNotificationPreference> list, List<OCSideNavItem> list2) {
        int i;
        for (AppNotificationPreference appNotificationPreference : list) {
            OCSideNavItem.Builder builder = new OCSideNavItem.Builder("notifpref_" + appNotificationPreference.getId() + "_sidenav", appNotificationPreference.getDisplayName(), new Uri.Builder().appendPath("/notifications".replace("/", "")).appendQueryParameter(CloudStorageHelper.EXTRA_KEY_APP_ID, appNotificationPreference.getId()).appendQueryParameter("app_name", appNotificationPreference.getDisplayName()).appendQueryParameter("app_type", appNotificationPreference.getAppType()).appendQueryParameter("state", appNotificationPreference.getState()).build().toString(), Integer.valueOf(View.generateViewId()));
            Resources resources = this.mResources;
            if (appNotificationPreference.isEnabled()) {
                i = R.string.settings_notification_on_status;
            } else {
                i = R.string.settings_notification_off_status;
            }
            OCSideNavItem.Builder builderWithSubtitle = builder.withSubtitle(resources.getString(i));
            if (appNotificationPreference.getImageUri() != null) {
                builderWithSubtitle.withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.ocsidenav_item_icon_placeholder));
                builderWithSubtitle.withIconUri(appNotificationPreference.getImageUri());
            } else {
                builderWithSubtitle.withIcon(this.mResources.getDrawable(appNotificationPreference.getIcon(), null));
            }
            list2.add(builderWithSubtitle.build());
        }
    }

    private void populateAccountsSidenav(List<OCSideNavItem> list) {
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), "/accounts", this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("device_accounts_sidenav", this.mResources.getString(R.string.settings_device_accounts_section_title), "/accounts", Integer.valueOf(R.id.side_nav_settings_accounts)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_24)).build());
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("connected_services_sidenav", this.mResources.getString(R.string.settings_connected_services_section_title), TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI, Integer.valueOf(R.id.side_nav_settings_connected_services)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_social_filled_24)).build());
        }
    }

    private void populateDevicesSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("bluetooth_sidenav", this.mResources.getString(R.string.settings_bluetooth_section_title), TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_URI, Integer.valueOf(R.id.side_nav_settings_bluetooth)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_bluetooth_filled_24)).build());
        list.add(new OCSideNavItem.Builder("controllers_sidenav", this.mResources.getString(R.string.settings_controllers_section_title), TabletDeepLinkingUriUtil.SETTINGS_CONTROLLERS_URI, Integer.valueOf(R.id.side_nav_settings_controllers)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_touch_2_right_filled_24)).build());
        if (SettingsSectionUtil.shouldShowTrackedKeyboardSection(this.mPanelApp.getContext())) {
            list.add(new OCSideNavItem.Builder("tracked_keyboard_sidenav", this.mResources.getString(R.string.settings_tracked_keyboard_section_title), TabletDeepLinkingUriUtil.SETTINGS_TRACKED_KEYBOARD_URI, Integer.valueOf(R.id.side_nav_settings_tracked_keyboard)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_keyboard_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("bluetooth_mouse_sidenav", this.mResources.getString(R.string.settings_bluetooth_mouse_section_title), TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_MOUSE_URI, Integer.valueOf(R.id.side_nav_settings_bluetooth_mouse)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_mouse_filled_24)).build());
    }

    private void populateBodyTrackingSidenav(List<OCSideNavItem> list) {
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("face_tracking_sidenav", this.mResources.getString(R.string.settings_face_tracking_section_title), TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, Integer.valueOf(R.id.side_nav_settings_face_tracking)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_on_filled_24)).build());
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("eye_tracking_sidenav", this.mResources.getString(R.string.settings_eye_tracking_section_title), TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, Integer.valueOf(R.id.side_nav_settings_eye_tracking)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_eye_tracking_on_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("hands_tracking_sidenav", this.mResources.getString(R.string.settings_hands_tracking_section_title), TabletDeepLinkingUriUtil.SETTINGS_HANDS_URI, Integer.valueOf(R.id.side_nav_settings_hands_tracking)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_hand_tracking_filled_24)).build());
    }

    private void populateAccessibilitySidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("vision_sidenav", this.mResources.getString(R.string.settings_vision_section_title), TabletDeepLinkingUriUtil.SETTINGS_VISION_URI, Integer.valueOf(R.id.side_nav_settings_vision)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_password_visible_filled_24)).build());
        list.add(new OCSideNavItem.Builder("mobility_sidenav", this.mResources.getString(R.string.settings_mobility_section_title), TabletDeepLinkingUriUtil.SETTINGS_MOBILITY_URI, Integer.valueOf(R.id.side_nav_settings_mobility)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_move_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_HEARING_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("hearing_sidenav", this.mResources.getString(R.string.settings_hearing_section_title), TabletDeepLinkingUriUtil.SETTINGS_HEARING_URI, Integer.valueOf(R.id.side_nav_settings_hearing)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_volume_on_filled_24)).build());
        }
    }

    private void populateSecuritySidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("device_security_sidenav", this.mResources.getString(R.string.settings_device_security_section_title), TabletDeepLinkingUriUtil.SETTINGS_SECURITY_URI, Integer.valueOf(R.id.side_nav_settings_security)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_24)).build());
    }

    private void populateExperimentsSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("experimental_features_sidenav", this.mResources.getString(R.string.settings_features_section_title), TabletDeepLinkingUriUtil.SETTINGS_EXPERIMENTS_URI, Integer.valueOf(R.id.side_nav_settings_experiments)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_experiments_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_PTC_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("ptc_sidenav", this.mResources.getString(R.string.settings_ptc_section_title), TabletDeepLinkingUriUtil.SETTINGS_PTC_URI, Integer.valueOf(R.id.side_nav_settings_ptc)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_early_access_filled_24)).build());
        }
    }

    private void populateAccountsCenterSidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("accounts_center_sidenav", this.mResources.getString(R.string.settings_grid_tile_accounts_center_title), TabletDeepLinkingUriUtil.SETTINGS_ACCOUNTS_CENTER_URI, Integer.valueOf(R.id.side_nav_settings_accounts_center)).withIcon(ContextCompat.getDrawable(this.mPanelApp.getContext(), R.drawable.company_brand_meta_lockup_monochromatic_12)).build());
    }

    private void populatePrivacySidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("audience_sidenav", this.mResources.getString(R.string.settings_privacy_audience_title), TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI, Integer.valueOf(R.id.side_nav_settings_privacy_audience)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_password_visible_filled_24)).build());
        list.add(new OCSideNavItem.Builder("social_sidenav", this.mResources.getString(R.string.settings_privacy_social_title), TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SOCIAL_URI, Integer.valueOf(R.id.side_nav_settings_privacy_social)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_friends_filled_24)).build());
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_DEVICE_PERMISSIONS, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("device_permissions_sidenav", this.mResources.getString(R.string.settings_privacy_device_permissions_title), TabletDeepLinkingUriUtil.SETTINGS_DEVICE_PERMISSIONS, Integer.valueOf(R.id.side_nav_settings_privacy_device_permissions)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_24)).build());
            list.add(new OCSideNavItem.Builder("all_permissions_sidenav", this.mResources.getString(R.string.settings_all_permissions_section_title), TabletDeepLinkingUriUtil.SETTINGS_APP_PERMISSIONS_URI, Integer.valueOf(R.id.side_nav_settings_privacy_app_permissions)).withIcon(this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_list_checked_filled_24)).build());
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_DATA_AND_ANALYTICS_URI, this.mPanelApp.isPrimaryUser())) {
            list.add(new OCSideNavItem.Builder("data_analytics_sidenav", this.mResources.getString(R.string.settings_privacy_data_and_analytics_title), TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_DATA_AND_ANALYTICS_URI, Integer.valueOf(R.id.side_nav_settings_privacy_data_and_analytics)).withIcon(ContextCompat.getDrawable(this.mPanelApp.getContext(), R.drawable.oc_icon_graphs_filled_24)).build());
        }
        list.add(new OCSideNavItem.Builder("safety_and_legal_sidenav", this.mResources.getString(R.string.settings_privacy_safety_and_legal_title), TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SAFETY_AND_LEGAL, Integer.valueOf(R.id.side_nav_settings_privacy_safety_and_legal)).withIcon(ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_library_filled_24)).build());
    }

    private void populateYourActivitySidenav(List<OCSideNavItem> list) {
        list.add(new OCSideNavItem.Builder("manage_your_time_sidenav", this.mResources.getString(R.string.settings_your_activity_manage_your_time_section_title), TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_MANAGE_URI, Integer.valueOf(R.id.side_nav_settings_your_activity_manage_your_time)).withIcon(ContextCompat.getDrawable(this.mPanelApp.getContext(), com.oculus.common.ocui.R.drawable.oc_icon_timer_filled_24)).build());
    }

    @Nullable
    public OCSideNavItem getNavItemFromSectionUri(String str) {
        return this.mUriToSideNavItemMap.get(str);
    }

    public List<OCSideNavItem> getNavItems(TabletNav tabletNav) {
        List<OCSideNavItem> list = this.mNavItemsMap.get(tabletNav);
        if (list != null) {
            return list;
        }
        throw new IllegalArgumentException("getNavItems does not handle: " + tabletNav);
    }

    public List<OCSideNavItem> reloadNavItems(TabletNav tabletNav) throws Resources.NotFoundException {
        initSideNavItems(tabletNav);
        return getNavItems(tabletNav);
    }

    private boolean shouldShowPhoneNotificationsTab() {
        return DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.PHONE_NOTIFICATIONS_FEED_TAB_ENABLED) && this.mPanelApp.isPrimaryUser();
    }

    public void onDeeplinkUri(String str) {
        if (!handleSettingsDeeplinkUri(str) && TabletDeepLinkingUriUtil.AUI_INTERNAL_SETTINGS_GENERAL_URI.equals(str)) {
            selectSideNavItem(TabletNav.INTERNAL_SETTINGS, getNavItems(TabletNav.INTERNAL_SETTINGS).get(0).getViewId().intValue(), false);
        }
    }

    private boolean handleSettingsDeeplinkUri(String str) {
        if (TabletDeepLinkingUriUtil.isAndroidSettingsTabletDeepLinkUri(str)) {
            str = TabletDeepLinkingUriUtil.getAndroidSettingsSectionUri(str);
        }
        switch (str) {
            case "/device":
            case "/display":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_display, false);
                return true;
            case "/sound":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_sound, false);
                return true;
            case "/assistant":
            case "/voice_commands":
            case "/voice_activity":
            case "/voice_storage":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_voice_commands, false);
                return true;
            case "/capture":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_capture, false);
                return true;
            case "/language_and_region":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_language, false);
                return true;
            case "/keyboard":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_keyboard, false);
                return true;
            case "/headset_tracking":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_headset_tracking, false);
                return true;
            case "/backup":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_backup, false);
                return true;
            case "/airlink":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_airlink, false);
                return true;
            case "/quest_link":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_quest_link, false);
                return true;
            case "/developer":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_developer, false);
                return true;
            case "/software_update":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_software_update, false);
                return true;
            case "/power":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_power, false);
                return true;
            case "/about":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_about, false);
                return true;
            case "/tips_and_support":
                selectSideNavItem(TabletNav.SETTINGS_SYSTEM, R.id.side_nav_settings_tips_and_support, false);
                return true;
            case "/guardian":
            case "/guardian_general":
                selectSideNavItem(TabletNav.SETTINGS_GUARDIAN, R.id.side_nav_settings_guardian_general, false);
                return true;
            case "/guardian_mixed_reality":
                selectSideNavItem(TabletNav.SETTINGS_GUARDIAN, R.id.side_nav_settings_guardian_mixed_reality, false);
                return true;
            case "/guardian_roomscale":
            case "/intrusion_detection":
                selectSideNavItem(TabletNav.SETTINGS_GUARDIAN, R.id.side_nav_settings_guardian_roomscale, false);
                return true;
            case "/virtual_workspace":
            case "/virtual_workspace_environment":
                selectSideNavItem(TabletNav.SETTINGS_VIRTUAL_WORKSPACE, R.id.side_nav_settings_virtual_workspace_environment, false);
                return true;
            case "/virtual_workspace_desk":
                selectSideNavItem(TabletNav.SETTINGS_VIRTUAL_WORKSPACE, R.id.side_nav_settings_virtual_workspace_desk, false);
                return true;
            case "/virtual_workspace_keyboard":
                selectSideNavItem(TabletNav.SETTINGS_VIRTUAL_WORKSPACE, R.id.side_nav_settings_virtual_workspace_keyboard, false);
                return true;
            case "/virtual_workspace_hands":
                selectSideNavItem(TabletNav.SETTINGS_VIRTUAL_WORKSPACE, R.id.side_nav_settings_virtual_workspace_hands, false);
                return true;
            case "/environment":
                selectSideNavItem(TabletNav.SETTINGS_PERSONALIZATION, R.id.side_nav_settings_virtual_environment, false);
                return true;
            case "/environment_customization":
                selectSideNavItem(TabletNav.SETTINGS_PERSONALIZATION, R.id.side_nav_settings_virtual_environment, false);
                return true;
            case "/display_theme":
                selectSideNavItem(TabletNav.SETTINGS_PERSONALIZATION, R.id.side_nav_settings_display_theme, false);
                return true;
            case "/text_personalization":
                selectSideNavItem(TabletNav.SETTINGS_PERSONALIZATION, R.id.side_nav_settings_text, false);
                return true;
            case "/library_personalization":
                selectSideNavItem(TabletNav.SETTINGS_PERSONALIZATION, R.id.side_nav_settings_library, false);
                return true;
            case "/storage":
                selectSideNavItem(TabletNav.SETTINGS_STORAGE, R.id.side_nav_settings_storage, false);
                return true;
            case "/permissions":
                selectSideNavItem(TabletNav.SETTINGS_APPS, R.id.side_nav_settings_app_permissions, false);
                return true;
            case "/app_locks":
                selectSideNavItem(TabletNav.SETTINGS_APP_LOCKS, R.id.side_nav_settings_app_locks, false);
                return true;
            case "/applications":
                selectSideNavItem(TabletNav.SETTINGS_APPS, R.id.side_nav_settings_installed_apps, false);
                return true;
            case "/notifications":
                selectSideNavItem(TabletNav.SETTINGS_NOTIFICATIONS, R.id.side_nav_settings_oculus_notifications, false);
                return true;
            case "/phone_notifications":
                selectSideNavItem(TabletNav.SETTINGS_NOTIFICATIONS, R.id.side_nav_settings_phone_notifications, false);
                return true;
            case "/do_not_disturb":
                selectSideNavItem(TabletNav.SETTINGS_NOTIFICATIONS, R.id.side_nav_settings_do_not_disturb, false);
                return true;
            case "/notifications_my_apps":
                selectSideNavItem(TabletNav.SETTINGS_NOTIFICATIONS, R.id.side_nav_settings_notifications_my_apps, false);
                return true;
            case "/accounts":
                selectSideNavItem(TabletNav.SETTINGS_ACCOUNTS, R.id.side_nav_settings_accounts, false);
                return true;
            case "/connected_services":
                selectSideNavItem(TabletNav.SETTINGS_ACCOUNTS, R.id.side_nav_settings_connected_services, false);
                return true;
            case "/devices":
            case "/bluetooth":
                selectSideNavItem(TabletNav.SETTINGS_DEVICES, R.id.side_nav_settings_bluetooth, false);
                return true;
            case "/tracked_keyboard":
            case "/manage_saved_keyboards":
                selectSideNavItem(TabletNav.SETTINGS_DEVICES, R.id.side_nav_settings_tracked_keyboard, false);
                return true;
            case "/bluetooth_mouse":
                selectSideNavItem(TabletNav.SETTINGS_DEVICES, R.id.side_nav_settings_bluetooth_mouse, false);
                return true;
            case "/hand_tracking":
            case "/hands":
                selectSideNavItem(TabletNav.SETTINGS_BODY_TRACKING, R.id.side_nav_settings_hands, false);
                return true;
            case "/controllers":
                selectSideNavItem(TabletNav.SETTINGS_HANDS, R.id.side_nav_settings_controllers, false);
                return true;
            case "/eye_tracking":
                selectSideNavItem(TabletNav.SETTINGS_BODY_TRACKING, R.id.side_nav_settings_eye_tracking, false);
                return true;
            case "/face_tracking":
                selectSideNavItem(TabletNav.SETTINGS_BODY_TRACKING, R.id.side_nav_settings_face_tracking, false);
                return true;
            case "/mobility":
                selectSideNavItem(TabletNav.SETTINGS_ACCESSIBILITY, R.id.side_nav_settings_mobility, false);
                return true;
            case "/accessibility":
            case "/vision":
                selectSideNavItem(TabletNav.SETTINGS_ACCESSIBILITY, R.id.side_nav_settings_vision, false);
                return true;
            case "/hearing":
                selectSideNavItem(TabletNav.SETTINGS_ACCESSIBILITY, R.id.side_nav_settings_hearing, false);
                return true;
            case "/security":
                selectSideNavItem(TabletNav.SETTINGS_SECURITY, R.id.side_nav_settings_security, false);
                return true;
            case "/experiments":
                selectSideNavItem(TabletNav.SETTINGS_EXPERIMENTS, R.id.side_nav_settings_experiments, false);
                return true;
            case "/ptc":
                selectSideNavItem(TabletNav.SETTINGS_EXPERIMENTS, R.id.side_nav_settings_ptc, false);
                return true;
            case "/accounts_center":
                selectSideNavItem(TabletNav.SETTINGS_ACCOUNTS_CENTER, R.id.side_nav_settings_accounts_center, false);
                return true;
            case "/privacy_audience":
                this.mPanelApp.logOculusSimileSocialSetupEvent("click_audience_and_visibility_settings_tab");
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_audience, false);
                return true;
            case "/privacy_social":
                this.mPanelApp.logOculusSimileSocialSetupEvent("click_social_connections_settings_tab");
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_social, false);
                return true;
            case "/privacy_data_and_analytics":
            case "/privacy_voice_activity":
            case "/privacy_voice_storage":
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_data_and_analytics, false);
                return true;
            case "/privacy_safety_and_legal":
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_safety_and_legal, false);
                return true;
            case "/privacy_hide_app_activity":
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_hide_app_activity, false);
                return true;
            case "/privacy_blocked_users":
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_blocked_users, false);
                return true;
            case "/device_permissions":
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_device_permissions, false);
                return true;
            case "/app_permissions":
                selectSideNavItem(TabletNav.SETTINGS_PRIVACY, R.id.side_nav_settings_privacy_app_permissions, false);
                return true;
            case "/your_activity_manage":
                selectSideNavItem(TabletNav.SETTINGS_YOUR_ACTIVITY, R.id.side_nav_settings_your_activity_manage_your_time, false);
                return true;
            default:
                return false;
        }
    }

    public void clickSideNavItem(TabletNav tabletNav, OCSideNavItem oCSideNavItem) {
        notifyClickListeners(tabletNav, oCSideNavItem);
    }

    public void selectSideNavItem(TabletNav tabletNav, final int i, boolean z) {
        List<OCSideNavItem> list = this.mNavItemsMap.get(tabletNav);
        if (list != null) {
            Optional<OCSideNavItem> optionalFindFirst = list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$TabletNavUtil$gZPBlA64YngkmGYFiin4rWIQrCY
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return TabletNavUtil.lambda$selectSideNavItem$6(i, (OCSideNavItem) obj);
                }
            }).findFirst();
            if (optionalFindFirst.isPresent()) {
                Log.i(TAG, String.format("selectSideNavItem(%s, %s)", tabletNav.toString(), optionalFindFirst.toString()));
                if (z) {
                    this.mSettingsLogger.logNavigation(optionalFindFirst.get().getItemID());
                }
                notifySelectListeners(tabletNav, optionalFindFirst.get());
            }
        }
    }

    static /* synthetic */ boolean lambda$selectSideNavItem$6(int i, OCSideNavItem oCSideNavItem) {
        return oCSideNavItem.getViewId().intValue() == i;
    }

    public void addClickListener(TabletNav tabletNav, TabletNavClickListener tabletNavClickListener) {
        if (!this.mClickListeners.containsKey(tabletNav)) {
            this.mClickListeners.put(tabletNav, new HashSet());
        }
        Set<TabletNavClickListener> set = this.mClickListeners.get(tabletNav);
        if (set == null) {
            Log.e(TAG, "Unexpected null click listeners.");
        } else {
            set.add(tabletNavClickListener);
        }
    }

    public void addSelectListener(TabletNav tabletNav, TabletNavSelectListener tabletNavSelectListener) {
        if (!this.mSelectListeners.containsKey(tabletNav)) {
            this.mSelectListeners.put(tabletNav, new HashSet());
        }
        Set<TabletNavSelectListener> set = this.mSelectListeners.get(tabletNav);
        if (set == null) {
            Log.e(TAG, "Unexpected null select listeners.");
        } else {
            set.add(tabletNavSelectListener);
        }
    }

    public void setSideNavUpdateListener(SideNavUpdateListener sideNavUpdateListener) {
        this.mSideNavItemsUpdateListener = sideNavUpdateListener;
    }

    public void removeClickListener(TabletNav tabletNav, TabletNavClickListener tabletNavClickListener) {
        Set<TabletNavClickListener> set = this.mClickListeners.get(tabletNav);
        if (set != null) {
            set.remove(tabletNavClickListener);
        }
    }

    public void removeSelectListener(TabletNav tabletNav, TabletNavSelectListener tabletNavSelectListener) {
        Set<TabletNavSelectListener> set = this.mSelectListeners.get(tabletNav);
        if (set != null) {
            set.remove(tabletNavSelectListener);
        }
    }

    public void removeSideNavUpdateListener() {
        this.mSideNavItemsUpdateListener = null;
    }

    private void notifyClickListeners(TabletNav tabletNav, OCSideNavItem oCSideNavItem) {
        Set<TabletNavClickListener> set = this.mClickListeners.get(tabletNav);
        if (set != null) {
            Iterator<TabletNavClickListener> it = set.iterator();
            while (it.hasNext()) {
                it.next().onClick(oCSideNavItem);
            }
        }
    }

    private void notifySelectListeners(TabletNav tabletNav, OCSideNavItem oCSideNavItem) {
        Set<TabletNavSelectListener> set = this.mSelectListeners.get(tabletNav);
        if (set != null) {
            Iterator<TabletNavSelectListener> it = set.iterator();
            while (it.hasNext()) {
                it.next().onSelect(oCSideNavItem);
            }
        }
    }
}
