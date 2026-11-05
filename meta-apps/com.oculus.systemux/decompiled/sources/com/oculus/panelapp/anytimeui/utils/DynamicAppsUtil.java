package com.oculus.panelapp.anytimeui.utils;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.i18n.StringLengthHelper;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;
import com.oculus.panelapp.anytimeui.bar.models.BarFakeAppData;
import com.oculus.tablet.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DynamicAppsUtil {
    private static final String ABUSE_REPORTER_SERVICE_NAME = "com.oculus.systemutilities.AbuseService";
    private static final String DESTINATION_UI_SERVICE_NAME = "com.oculus.panelapp.destinationui.DestinationUiPanelService";
    private static final String DOGFOOD_SERVICE_NAME = "com.oculus.panelapp.dogfood.DogfoodPanelService";
    private static final String EVENTS_SERVICE_NAME = "com.oculus.explore.EventsService";
    private static final String FB_MESSENGER_SERVICE_NAME = "com.oculus.panelapp.messenger.MessengerTabletPanelService";
    private static final String FILE_MANAGER_SERVICE_NAME = "com.oculus.systemutilities.FileManagerService";
    private static final String FILE_VIEWER_SERVICE_NAME = "com.oculus.panelapp.fileviewer.FileViewerPanelService";
    private static final String IPC_APP_PACKAGE_NAME_DELIMITER = "/";
    private static final String LEGACY_SOCIAL_NAME = "com.oculus.systemutilities.LegacySocialService";
    private static final String LIBRARY_SERVICE_NAME = "com.oculus.panelapp.library.LibraryPanelService";
    private static final String NOTIFICATIONS_SERVICE_NAME = "com.oculus.panelapp.notifications.NotificationsPanelService";
    private static final String PRIVACY_SERVICE_NAME = "com.oculus.systemutilities.PrivacySettingsService";
    private static final String PROFILE_PHOTO_SERVICE_NAME = "com.oculus.systemutilities.ProfilePhotoService";
    private static final String PROFILE_SERVICE_NAME = "com.oculus.panelapp.profile.ProfilePanelService";
    private static final String QUICK_SETTINGS_SERVICE_NAME = "com.oculus.panelapp.quicksettings.QuickSettingsPanelService";
    private static final String SETTINGS_SERVICE_NAME = "com.oculus.panelapp.settings.SettingsPanelService";
    private static final String SHARE_SERVICE_NAME = "com.oculus.panelapp.sharing.SharingPanelService";
    private final List<String> MESSENGER_SERVICE_NAMES = new ArrayList(Arrays.asList("com.oculus.panelapp.people.BlendedPeopleTabletPanelService", "com.oculus.panelapp.messenger.OculusMessengerTabletPanelService", "com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelService", "com.oculus.panelapp.parties.PartiesTabletPanelService", FB_MESSENGER_SERVICE_NAME, "com.oculus.panelapp.messenger.CommunicatorTabletPanelService"));
    private final Map<String, BarFakeAppData> FAKE_APP_DATA_MAP = new HashMap();
    private Boolean mAppSplitEnabled = false;

    public BarFakeAppData getFakeAppData(String str) {
        if (this.FAKE_APP_DATA_MAP.get(str) != null) {
            return this.FAKE_APP_DATA_MAP.get(str);
        }
        return new BarFakeAppData(str, 0, ClickEventButtonId.AUI_BAR_OTHER_APP, R.drawable.anytime_bar_icon_default);
    }

    @Nullable
    public String getAppPackageName(String str, @Nullable String str2) {
        return getAppPackageName(str, str2, null);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:20:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00b0  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00c4  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00d8  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00e2  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x00f0 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x00f3  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x00fe A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0102 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0106 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x010a A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x010e A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0112 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0115  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x011d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0120 A[RETURN] */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String getAppPackageName(java.lang.String r10, @androidx.annotation.Nullable java.lang.String r11, @androidx.annotation.Nullable java.lang.String r12) {
        /*
            Method dump skipped, instructions count: 398
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.utils.DynamicAppsUtil.getAppPackageName(java.lang.String, java.lang.String, java.lang.String):java.lang.String");
    }

    public App getSystemAppFromPackageName(Context context, String str, @Nullable String str2) {
        String string = getFakeAppData(str).getDisplayNameResource() != 0 ? context.getResources().getString(getFakeAppData(str).getDisplayNameResource()) : null;
        return FakeAppUtil.Companion.buildFakeApp(context, (string == null || string.isEmpty()) ? str : string, str, str2, null, null, null, null);
    }

    @VisibleForTesting
    public App getSystemAppFromPackageName(Context context, String str, String str2, @Nullable String str3) {
        return FakeAppUtil.Companion.buildFakeApp(context, str2, str, null, null, str3, null, null);
    }

    @Nullable
    public App getAppForUnknownPackageName(Context context, String str) throws PackageManager.NameNotFoundException {
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                return null;
            }
            ApplicationInfo applicationInfo = packageManager.getApplicationInfo(str, 128);
            return FakeAppUtil.Companion.buildFakeApp(context, applicationInfo.loadLabel(packageManager).toString(), str, null, null, FakeAppUtil.PACKAGE_RESOURCE + str, "fakeHash4" + str, null);
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    public String getDefaultRoute(App app) {
        if (isSystemAppForBar(app.packageName)) {
            SystemUXRoute systemUXRouteForFakeApp = FakeAppUtil.Companion.getSystemUXRouteForFakeApp(app.packageName);
            String servicePathForFakeApp = FakeAppUtil.Companion.getServicePathForFakeApp(app.packageName);
            if (systemUXRouteForFakeApp != null) {
                return systemUXRouteForFakeApp.path();
            }
            return !servicePathForFakeApp.equals("") ? servicePathForFakeApp : app.packageName;
        }
        return app.packageName;
    }

    public boolean isSystemAppForBar(String str) {
        return this.FAKE_APP_DATA_MAP.containsKey(str) || str.equals(FakeAppUtil.MESSENGER_PACKAGE_NAME);
    }

    public String getInitials(String str, Locale locale) {
        int safeLength = StringLengthHelper.getSafeLength(str);
        String upperCase = str.trim().toUpperCase(locale);
        if (safeLength < 2) {
            return upperCase;
        }
        int iCodePointAt = Character.codePointAt(upperCase, 0);
        StringBuilder sb = new StringBuilder();
        sb.append((char) iCodePointAt);
        int iCharCount = Character.charCount(iCodePointAt);
        while (iCharCount < safeLength - 1) {
            int iCodePointAt2 = Character.codePointAt(upperCase, iCharCount);
            iCharCount += Character.charCount(iCodePointAt2);
            if (32 == iCodePointAt2) {
                sb.append((char) Character.codePointAt(upperCase, iCharCount));
            }
            if (sb.length() > 1) {
                return sb.toString();
            }
        }
        return sb.toString();
    }

    public void initFakeAppData(boolean z, boolean z2) {
        this.FAKE_APP_DATA_MAP.put("com.oculus.browser", new BarFakeAppData("com.oculus.browser", com.oculus.panelapp.library.R.string.anytime_tablet_library_launcher_button_browser, ClickEventButtonId.AUI_BAR_BROWSER, R.drawable.anytime_bar_icon_browser));
        this.FAKE_APP_DATA_MAP.put("com.oculus.explore", new BarFakeAppData("com.oculus.explore", com.oculus.panelapp.library.R.string.anytime_tablet_library_explore_button, ClickEventButtonId.AUI_BAR_EXPLORE, R.drawable.anytime_bar_icon_explore));
        this.FAKE_APP_DATA_MAP.put("com.oculus.store", new BarFakeAppData("com.oculus.store", com.oculus.panelapp.library.R.string.anytime_tablet_library_store_button, ClickEventButtonId.AUI_BAR_STORE, R.drawable.anytime_bar_icon_store));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.FILE_MANAGER_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.FILE_MANAGER_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_library_file_manager_button, ClickEventButtonId.AUI_BAR_FILE_MANAGER, R.drawable.anytime_bar_icon_files));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_library_fake_app_display_name_hands, ClickEventButtonId.AUI_BAR_HANDS, com.oculus.panelapp.library.R.drawable.hands_tutorial_icon));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_library_fake_app_display_name_fit_and_focus, ClickEventButtonId.AUI_BAR_FIT_AND_FOCUS, com.oculus.panelapp.library.R.drawable.fit_and_focus_tutorial_icon));
        this.FAKE_APP_DATA_MAP.put("com.oculus.tv", new BarFakeAppData("com.oculus.tv", com.oculus.panelapp.library.R.string.anytime_tablet_library_launcher_button_tv, ClickEventButtonId.AUI_BAR_TV, R.drawable.anytime_bar_icon_tv));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.LIBRARY_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.LIBRARY_PACKAGE_NAME, R.string.library_display_name, ClickEventButtonId.AUI_BAR_LIBRARY, com.oculus.panelapp.anytimeui.R.drawable.anytime_bar_icon_library));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.EVENTS_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.EVENTS_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_library_launcher_button_events, ClickEventButtonId.AUI_BAR_EVENTS, R.drawable.anytime_bar_icon_events));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.FILE_VIEWER_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.FILE_VIEWER_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_library_file_viewer_button, ClickEventButtonId.AUI_BAR_FILE_VIEWER, R.drawable.anytime_bar_icon_file_viewer));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.HOME_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.HOME_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_library_launcher_button_home, ClickEventButtonId.AUI_BAR_HOME, com.oculus.panelapp.anytimeui.R.drawable.anytime_bar_icon_home));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.PRIVACY_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.PRIVACY_PACKAGE_NAME, com.oculus.panelapp.anytimeui.R.string.settings_privacy_item_title, ClickEventButtonId.AUI_BAR_OTHER_APP, R.drawable.anytime_bar_icon_default));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.SETTINGS_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.SETTINGS_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_library_settings_button, ClickEventButtonId.AUI_BAR_SETTINGS, R.drawable.anytime_bar_icon_settings));
        if (z) {
            this.FAKE_APP_DATA_MAP.put(FakeAppUtil.SHARE_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.SHARE_PACKAGE_NAME, com.oculus.panelapp.anytimeui.R.string.anytime_tablet_nav_camera, ClickEventButtonId.AUI_BAR_SHARING, R.drawable.anytime_bar_icon_camera));
        } else {
            this.FAKE_APP_DATA_MAP.put(FakeAppUtil.SHARE_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.SHARE_PACKAGE_NAME, com.oculus.panelapp.anytimeui.R.string.anytime_tablet_nav_sharing, ClickEventButtonId.AUI_BAR_SHARING, R.drawable.anytime_bar_icon_sharing));
        }
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.MESSENGER_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.MESSENGER_PACKAGE_NAME, com.oculus.panelapp.anytimeui.R.string.anytime_tablet_nav_social, ClickEventButtonId.AUI_BAR_MESSENGER, R.drawable.anytime_bar_icon_people));
        this.FAKE_APP_DATA_MAP.put(FakeAppUtil.DOGFOOD_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.DOGFOOD_PACKAGE_NAME, com.oculus.panelapp.library.R.string.anytime_tablet_dogfood_hub_button, ClickEventButtonId.AUI_BAR_DEBUG_DOGFOODING, com.oculus.panelapp.anytimeui.R.drawable.anytime_bar_debug_dogfood_button));
        if (z2) {
            this.FAKE_APP_DATA_MAP.put(FakeAppUtil.FB_MESSENGER_PACKAGE_NAME, new BarFakeAppData(FakeAppUtil.FB_MESSENGER_PACKAGE_NAME, com.oculus.panelapp.anytimeui.R.string.anytime_tablet_nav_social, ClickEventButtonId.AUI_BAR_FB_MESSENGER, R.drawable.anytime_bar_icon_messenger));
        }
        this.mAppSplitEnabled = Boolean.valueOf(z2);
    }
}
