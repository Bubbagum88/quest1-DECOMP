package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.PermissionInfo;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.text.format.DateUtils;
import android.text.format.Formatter;
import android.util.Log;
import android.util.TypedValue;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.ContextCompat;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.appsutil.AppLockHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.library.model.GrantReason;
import com.oculus.library.model.HeadTracking;
import com.oculus.library.model.Image;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.models.LibraryAppTileContextMenuItem;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.AppStateUtil;
import com.oculus.vrshell.util.AppTileUtil;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryAppUtils {
    private static final String AUTH_CONFIRM_DIALOG_RESPONSE = "auth_confirm";
    private static final String AUTH_DESCRIPTION_PARAM = "description";
    private static final String AUTH_ORIGIN_PARAM = "origin";
    private static final String AUTH_ORIGIN_VALUE = "aui.library.";
    private static final String AUTH_REVOKED_DIALOG_RESPONSE = "auth_revoked";
    private static final String AUTH_TITLE_PARAM = "title";
    private static final String CANCEL_ACTION = "cancel";
    private static final String CONFIRM_ACTION = "confirm";
    private static final String INSTALLED_STATUS = "INSTALLED";
    private static final String LEAVE_DEVICE_UNLOCKED_AFTER_CREATE_PARAM = "leave_device_unlocked_after_create";
    private static final String TRUE_VALUE = "true";
    private static OVRLibrary mOvrLibrary;
    private static final String TAG = LoggingUtil.tag(LibraryAppUtils.class);
    private static final Long V18_ROLL_OUT_TIMESTAMP = 1593388800000L;

    public static String getAppTileSubtitle(LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, boolean z, boolean z2, App app) {
        return getAppTileSubtitle(libraryPanelApp, libraryViewModel, z, z2, false, app);
    }

    public static String getAppTileSubtitle(LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, boolean z, boolean z2, boolean z3, App app) throws PackageManager.NameNotFoundException {
        Context context = libraryPanelApp.getContext();
        Resources resources = context.getResources();
        StringBuilder sb = new StringBuilder();
        AppLockHelper appLockHelper = libraryViewModel.getAppLockHelper();
        if (appLockHelper.isAppLockEnabled() && appLockHelper.isAppLocked(app.packageName)) {
            sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_locked));
            sb.append(" · ");
        }
        if (z3 && app.maxGroupLaunchCapacity > 1) {
            sb.append(resources.getQuantityString(R.plurals.anytime_tablet_library_app_tile_subtitle_supports_players, app.maxGroupLaunchCapacity, Integer.valueOf(app.maxGroupLaunchCapacity)));
            sb.append(" · ");
        }
        if (isAppUnavailableDueToInternetLost(app, z)) {
            sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_internet_required));
            return sb.toString();
        }
        if (isAppUnavailableDueToTrackingLost(app, z2)) {
            sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_tracking_required));
            return sb.toString();
        }
        if (isUnofficial(app)) {
            sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_unofficial));
            return sb.toString();
        }
        switch (app.status) {
            case INCOMPLETE_AND_LAUNCHABLE:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_update_available));
                break;
            case INSTALLED:
                if (mOvrLibrary == null) {
                    mOvrLibrary = new OVRLibrary(context);
                }
                boolean zCanUpdate = mOvrLibrary.canUpdate(app.packageName);
                if (app.hasUpdate() && zCanUpdate && app.category != Category.INTERNAL) {
                    sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_update_available));
                    break;
                } else if (!shouldIndicateNonCompliant(libraryPanelApp, app)) {
                    if (app.recentActivityMs != 0) {
                        long jCurrentTimeMillis = System.currentTimeMillis();
                        if (jCurrentTimeMillis - app.recentActivityMs < 60000) {
                            sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_just_now));
                            break;
                        } else {
                            sb.append(DateUtils.getRelativeTimeSpanString(app.recentActivityMs, jCurrentTimeMillis, 60000L).toString());
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_non_compliant));
                    break;
                }
            case INCOMPLETE_REQUIRED_UPDATE:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_update_required));
                break;
            case ENTITLED:
            case INSTALL_AVAILABLE:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_not_installed));
                break;
            case DOWNLOAD_QUEUED:
                if (app.downloadedSizeBytes > 0) {
                    sb.append(getStringProgress(context, app));
                    break;
                } else {
                    sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_queued));
                    break;
                }
            case DOWNLOADING_AND_LAUNCHABLE:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_launchable) + " · " + getStringProgress(context, app));
                break;
            case DOWNLOADING:
                sb.append(getStringProgress(context, app));
                break;
            case INSTALLING:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_installing));
                break;
            case UNINSTALLING:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_uninstalling));
                break;
            case INCOMPATIBLE:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_incompatible));
                break;
            case UNKNOWN:
                sb.append(resources.getString(R.string.anytime_tablet_library_app_tile_subtitle_install_failed));
                break;
        }
        return sb.toString();
    }

    public static String getStringProgress(Context context, App app) {
        String fileSize = Formatter.formatFileSize(context, app.downloadedSizeBytes);
        if (fileSize == null) {
            fileSize = "0";
        }
        return fileSize + "/" + Formatter.formatFileSize(context, app.downloadSizeBytes);
    }

    public static boolean isUnofficial(App app) {
        return app.status == AppStatus.INSTALLED && !TextUtils.isEmpty(app.trustedBinaryStatus) && app.trustedBinaryStatus.equals("UNTRUSTED");
    }

    public static boolean isAppLocked(LibraryViewModel libraryViewModel, App app) {
        return libraryViewModel.getAppLockHelper().isAppLocked(app.packageName);
    }

    public static boolean shouldIndicateNonCompliant(LibraryPanelApp libraryPanelApp, App app) {
        return DeviceConfigHelper.getBoolean(libraryPanelApp.getContext(), SystemUXDeviceConfig.DUC_LIBRARY_UI_NOTICE) && app.status == AppStatus.INSTALLED && app.ducNonCompliant;
    }

    public static boolean shouldShowImageBadge(LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, App app) {
        return isUnofficial(app) || shouldIndicateNonCompliant(libraryPanelApp, app) || isAppLocked(libraryViewModel, app);
    }

    @Nullable
    public static Drawable getAppTileImageBadgeSource(Context context, LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, App app) {
        if (isAppLocked(libraryViewModel, app)) {
            return ContextCompat.getDrawable(context, com.oculus.common.ocui.R.drawable.oc_icon_lock_filled_24);
        }
        if (isUnofficial(app)) {
            return ContextCompat.getDrawable(context, com.oculus.common.ocui.R.drawable.oc_icon_sync_off_filled_24);
        }
        if (shouldIndicateNonCompliant(libraryPanelApp, app)) {
            return ContextCompat.getDrawable(context, com.oculus.common.ocui.R.drawable.oc_icon_error_filled_24);
        }
        return null;
    }

    public static boolean shouldShowAppListImageBadge(LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, App app, boolean z) {
        return shouldShowImageBadge(libraryPanelApp, libraryViewModel, app) || isAppUnavailableDueToInternetLost(app, z);
    }

    @Nullable
    public static Drawable getAppListImageBadgeSource(Context context, LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, App app, boolean z) {
        if (isAppUnavailableDueToInternetLost(app, z)) {
            return ContextCompat.getDrawable(context, com.oculus.common.ocui.R.drawable.oc_icon_sync_off_filled_24);
        }
        return getAppTileImageBadgeSource(context, libraryPanelApp, libraryViewModel, app);
    }

    public static boolean shouldShowTextBadge(LibraryPanelApp libraryPanelApp, LibraryViewModel libraryViewModel, App app, boolean z) {
        if (shouldShowImageBadge(libraryPanelApp, libraryViewModel, app)) {
            return false;
        }
        return !TextUtils.isEmpty(app.isDemoOf) || app.isConcept || z || (app.grantReason == GrantReason.TRIAL_OFFER && app.status == AppStatus.INSTALLED);
    }

    public static String getAppTileTextBadgeText(Context context, App app, boolean z) {
        if (!TextUtils.isEmpty(app.isDemoOf)) {
            return context.getResources().getString(R.string.anytime_tablet_library_app_tile_badge_demo);
        }
        if (app.grantReason == GrantReason.TRIAL_OFFER && app.status == AppStatus.INSTALLED) {
            long j = app.allowedPlayTimeSecs - app.totalActivitySecs;
            double d = j;
            Double.isNaN(d);
            return j <= 0 ? context.getResources().getString(R.string.anytime_tablet_library_app_tile_badge_trial_expired) : context.getResources().getString(R.string.anytime_tablet_library_app_tile_badge_trial, Integer.valueOf((int) Math.ceil(d / 60.0d)));
        }
        if (app.isConcept) {
            return context.getResources().getString(R.string.anytime_tablet_library_app_tile_badge_concept);
        }
        return z ? context.getResources().getString(R.string.anytime_tablet_library_app_tile_badge_prototype) : "";
    }

    public static void doStatusBasedAppAction(App app, int i, LibraryPanelApp libraryPanelApp, boolean z, LibraryLogger libraryLogger, @Nullable LibraryFunnelLogHelper libraryFunnelLogHelper) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        if (AppTileUtil.isCloudStorageBusy(app)) {
            return;
        }
        libraryLogger.logAppClick(app, i);
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[app.status.ordinal()];
        if (i2 != 12) {
            switch (i2) {
                case 1:
                case 2:
                case 7:
                    if (isAppUnavailableDueToInternetLost(app, z)) {
                        libraryPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
                        return;
                    }
                    Log.d(TAG, String.format("User clicked app tile to launch %s", app.displayName));
                    if (app.packageName.equals(PackageUtil.PACKAGE_NAME_REMOTE_DESKTOP)) {
                        Log.d(TAG, "Detected Oculus Remote Desktop package. Launching as SystemUXRoute");
                        libraryPanelApp.actionNavigate(SystemUXRoute.REMOTE_DESKTOP, "");
                        return;
                    } else {
                        launchApp(libraryPanelApp, app);
                        if (libraryFunnelLogHelper != null) {
                            libraryFunnelLogHelper.logClick(i, ClickEvent.LAUNCH_APP);
                            return;
                        }
                        return;
                    }
                case 3:
                case 4:
                case 5:
                    if (isAppUnavailableDueToInternetLost(app, z)) {
                        libraryPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
                        return;
                    }
                    libraryLogger.logAppInstall(app, i);
                    Log.d(TAG, String.format("User clicked app tile to download and install %s", app.displayName));
                    if (app.latestTargetSdkVersion >= 23) {
                        executeAppInstall(libraryPanelApp, app.packageName);
                        if (libraryFunnelLogHelper != null) {
                            libraryFunnelLogHelper.logClick(i, ClickEvent.INSTALL_APP);
                            return;
                        }
                        return;
                    }
                    Log.d(TAG, "App target SDK is below 23 (Android 6), launching permission dialog.");
                    showPermissionsInstallDialog(libraryPanelApp, app);
                    return;
                case 6:
                    if (DeviceConfigHelper.getBoolean(libraryPanelApp.getContext(), SystemUXDeviceConfig.LIBRARY_PRIORITIZE_DOWNLOADS)) {
                        Log.d(TAG, "User clicked app tile to prioritize downloading " + app.displayName);
                        prioritizeDownloadApp(app.packageName, libraryPanelApp);
                        if (libraryFunnelLogHelper != null) {
                            libraryFunnelLogHelper.logClick(i, ClickEvent.INSTALL_APP_PRIORITIZE);
                            return;
                        }
                        return;
                    }
                    break;
                case 8:
                    break;
                case 9:
                    if (DeviceConfigHelper.getBoolean(libraryPanelApp.getContext(), SystemUXDeviceConfig.LIBRARY_OCMS_FORCE_UNINSTALL)) {
                        Log.d(TAG, "User clicked app tile to cancel installing " + app.displayName);
                        showCancelInstallDialog(libraryPanelApp.getContext(), libraryPanelApp, app.packageName);
                        return;
                    }
                    return;
                default:
                    return;
            }
            Log.d(TAG, String.format("User clicked app tile to cancel downloading %s", app.displayName));
            cancelApp(libraryPanelApp.getContext(), app.packageName, libraryPanelApp);
            if (libraryFunnelLogHelper != null) {
                libraryFunnelLogHelper.logClick(i, ClickEvent.INSTALL_APP_CANCEL);
                return;
            }
            return;
        }
        retryApp(libraryPanelApp, app.packageName);
    }

    private static void launchApp(final LibraryPanelApp libraryPanelApp, final App app) {
        libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$YRCMcflQCATUyNmYY-FbdZRrkAE
            @Override // java.lang.Runnable
            public final void run() {
                LibraryAppUtils.lambda$launchApp$0(app, libraryPanelApp);
            }
        });
    }

    static /* synthetic */ void lambda$launchApp$0(App app, LibraryPanelApp libraryPanelApp) {
        if (app.isCloudBackupInProgress) {
            if (mOvrLibrary == null) {
                mOvrLibrary = new OVRLibrary(libraryPanelApp.getContext());
            }
            Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Cloud Backup in progress for %s, cancelling backup before launching app", app.packageName));
            mOvrLibrary.cancelBackup(app.packageName);
        }
        launchAppByPackageName(libraryPanelApp, app.packageName);
    }

    private static void launchAppByPackageName(LibraryPanelApp libraryPanelApp, String str) {
        libraryPanelApp.actionNavigate(str, "");
    }

    public static void retryApp(final LibraryPanelApp libraryPanelApp, final String str) {
        libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$o29epaJIK0wA6Q4HRX8moflLcqs
            @Override // java.lang.Runnable
            public final void run() {
                LibraryAppUtils.lambda$retryApp$2(str, libraryPanelApp);
            }
        });
    }

    static /* synthetic */ void lambda$retryApp$2(String str, final LibraryPanelApp libraryPanelApp) {
        Log.d(TAG, "retry " + str);
        LibraryApiUtil.reinstallPackage(libraryPanelApp.getContext(), str, new InstallerCallback() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$XrBbxDcD1s9NhDp2uduxWoC5KRY
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                LibraryAppUtils.handleInstallResult(libraryPanelApp, installerResult);
            }
        });
    }

    public static void uninstallApp(final Context context, final String str, LibraryPanelApp libraryPanelApp) {
        libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$ZbAmEGGZiQIA0tLuHLLUBrG08AE
            @Override // java.lang.Runnable
            public final void run() {
                LibraryAppUtils.lambda$uninstallApp$3(str, context);
            }
        });
    }

    static /* synthetic */ void lambda$uninstallApp$3(String str, Context context) {
        Log.d(TAG, "Uninstalling " + str);
        LibraryApiUtil.uninstallPackage_BLOCKING(context, str);
    }

    public static void forceUninstallApp(final Context context, final String str, LibraryPanelApp libraryPanelApp) {
        libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$H-df8_BOG8bV9WnoYO5Xh0vm4Gs
            @Override // java.lang.Runnable
            public final void run() {
                LibraryAppUtils.lambda$forceUninstallApp$4(str, context);
            }
        });
    }

    static /* synthetic */ void lambda$forceUninstallApp$4(String str, Context context) {
        Log.d(TAG, "ForceUninstallApp " + str);
        LibraryApiUtil.forceUninstall_BLOCKING(context, str, true, null);
    }

    public static void prioritizeDownloadApp(final String str, final LibraryPanelApp libraryPanelApp) {
        libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$DXPpahKqP1QUHCROYUAfEV4Z5tY
            @Override // java.lang.Runnable
            public final void run() {
                LibraryAppUtils.lambda$prioritizeDownloadApp$6(str, libraryPanelApp);
            }
        });
    }

    static /* synthetic */ void lambda$prioritizeDownloadApp$6(String str, final LibraryPanelApp libraryPanelApp) {
        Log.d(TAG, "Prioritizing download " + str);
        LibraryApiUtil.prioritizeDownloadAndInstall_BLOCKING(libraryPanelApp.getContext(), str, new InstallerCallback() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$AODQB2QbqHWFv2ocV9fG_KEG-iM
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                LibraryAppUtils.handleInstallResult(libraryPanelApp, installerResult);
            }
        });
    }

    public static void cancelApp(final Context context, final String str, LibraryPanelApp libraryPanelApp) {
        libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$NUuCr5KQK6EOsh85wobX1-T73GU
            @Override // java.lang.Runnable
            public final void run() {
                LibraryAppUtils.lambda$cancelApp$7(str, context);
            }
        });
    }

    static /* synthetic */ void lambda$cancelApp$7(String str, Context context) {
        Log.d(TAG, "Cancelling " + str);
        LibraryApiUtil.cancelDownloadPackage_BLOCKING(context, str);
    }

    public static boolean isAppAvailable(boolean z, boolean z2, App app) {
        return (isAppUnavailableDueToInternetLost(app, z) || isAppUnavailableDueToTrackingLost(app, z2)) ? false : true;
    }

    public static boolean isTrialExpired(App app) {
        return app.grantReason == GrantReason.TRIAL_OFFER && ((int) (app.allowedPlayTimeSecs - app.totalActivitySecs)) <= 0;
    }

    public static boolean isAppUnavailableDueToInternetLost(App app, boolean z) {
        return ((app.status == AppStatus.INSTALLED && "REQUIRED".equals(app.internetConnection)) || app.status == AppStatus.ENTITLED || app.status == AppStatus.INSTALL_AVAILABLE) && !z;
    }

    public static boolean isAppUnavailableDueToTrackingLost(App app, boolean z) {
        return app.status == AppStatus.INSTALLED && app.headTracking == HeadTracking.REQUIRE_6DOF && !z;
    }

    public static boolean hasContextMenu(@Nullable App app, LibraryViewModel libraryViewModel) {
        if (app == null || AppStateUtil.getPermanentUnremovableApps().contains(app.packageName)) {
            return false;
        }
        if ((!FakeAppUtil.Companion.isFakeAppInLibrary(app.packageName) || libraryViewModel.isPinningFeatureEnabled()) && app.category != Category.INTERNAL) {
            return app.platform == SupportedPlatform.ANDROID_6DOF || !TextUtils.isEmpty(app.isDemoOf) || app.status == AppStatus.INSTALLED || app.status == AppStatus.INCOMPLETE_REQUIRED_UPDATE || app.status == AppStatus.UNKNOWN || libraryViewModel.getAppsWithAchievements().getOrDefault(app.packageName, false).booleanValue() || libraryViewModel.getAppsWithLeaderboards().getOrDefault(app.packageName, false).booleanValue();
        }
        return false;
    }

    public static int getAppMinutesToInstall(App app) {
        int i = ((int) (app.downloadSizeBytes / 1.8874368E9f)) + 1;
        if (i < 5) {
            return 0;
        }
        if (i <= 5) {
            return 5;
        }
        if (i <= 10) {
            return 10;
        }
        if (i <= 15) {
            return 15;
        }
        if (i <= 30) {
            return 30;
        }
        if (i <= 60) {
            return 60;
        }
        return i;
    }

    public static List<LibraryAppTileContextMenuItem> getAppTileContextMenuItems(App app, LibraryViewModel libraryViewModel, Context context) {
        LibraryAppTileContextMenuItem libraryAppTileContextMenuItem;
        ArrayList arrayList = new ArrayList();
        if (!FakeAppUtil.Companion.isFakeAppInLibrary(app.packageName)) {
            if (app.platform == SupportedPlatform.ANDROID_6DOF) {
                arrayList.add(LibraryAppTileContextMenuItem.DETAILS);
            }
            if (!TextUtils.isEmpty(app.isDemoOf)) {
                arrayList.add(LibraryAppTileContextMenuItem.FULL_VERSION);
            }
            if (libraryViewModel.getAppsWithAchievements().getOrDefault(app.packageName, false).booleanValue()) {
                arrayList.add(LibraryAppTileContextMenuItem.ACHIEVEMENTS);
            }
            if (libraryViewModel.getAppsWithLeaderboards().getOrDefault(app.packageName, false).booleanValue()) {
                arrayList.add(LibraryAppTileContextMenuItem.LEADERBOARDS);
            }
            if (libraryViewModel.getAppLockHelper().isAppLockFeatureEnabled()) {
                if (libraryViewModel.getAppLockHelper().isAppLocked(app.packageName)) {
                    libraryAppTileContextMenuItem = LibraryAppTileContextMenuItem.UNLOCK;
                } else {
                    libraryAppTileContextMenuItem = LibraryAppTileContextMenuItem.LOCK;
                }
                arrayList.add(libraryAppTileContextMenuItem);
            }
            if (app.status == AppStatus.INSTALLED) {
                arrayList.add(LibraryAppTileContextMenuItem.PERMISSIONS);
            }
            if ((app.status == AppStatus.INSTALLED || app.status == AppStatus.UNKNOWN || app.status == AppStatus.INCOMPLETE_AND_LAUNCHABLE || app.status == AppStatus.INCOMPLETE_REQUIRED_UPDATE) && !AppUtil.UNINSTALL_RESTRICTED_PACKAGE_NAMES.contains(app.packageName) && !DeviceUtils.shouldBlockUninstall(context, app.packageName, app.mEntitlementOrigin)) {
                arrayList.add(LibraryAppTileContextMenuItem.UNINSTALL);
            }
            if (app.status == AppStatus.DOWNLOADING_AND_LAUNCHABLE || app.status == AppStatus.DOWNLOAD_QUEUED) {
                arrayList.add(LibraryAppTileContextMenuItem.CANCEL);
            }
        }
        addPinOptionToMenu(app, libraryViewModel, arrayList);
        return arrayList;
    }

    private static void addPinOptionToMenu(App app, LibraryViewModel libraryViewModel, List<LibraryAppTileContextMenuItem> list) {
        if (libraryViewModel.isPinningFeatureEnabled()) {
            if (libraryViewModel.getAuiStateManager().isAppPinnedToAUI(app.packageName)) {
                LibraryAppTileContextMenuItem libraryAppTileContextMenuItem = LibraryAppTileContextMenuItem.UNPIN;
                libraryAppTileContextMenuItem.setIsDisabled(false);
                list.add(libraryAppTileContextMenuItem);
            } else {
                LibraryAppTileContextMenuItem libraryAppTileContextMenuItem2 = LibraryAppTileContextMenuItem.PIN;
                libraryAppTileContextMenuItem2.setIsDisabled(libraryViewModel.getAuiStateManager().isBarPinnedAppsMaxed());
                list.add(libraryAppTileContextMenuItem2);
            }
        }
        if (libraryViewModel.isRemoveFromRecentEnabled() && !AppStateUtil.getUnremovableApps().contains(app.packageName) && libraryViewModel.getAuiStateManager().isAppInRecentsAUI(app.packageName)) {
            LibraryAppTileContextMenuItem libraryAppTileContextMenuItem3 = LibraryAppTileContextMenuItem.REMOVE;
            libraryAppTileContextMenuItem3.setIsDisabled(false);
            list.add(libraryAppTileContextMenuItem3);
        }
    }

    public static void onContextMenuItemClicked(Context context, LibraryPanelApp libraryPanelApp, LibraryLogger libraryLogger, @Nullable LibraryFunnelLogHelper libraryFunnelLogHelper, AppLockHelper appLockHelper, App app, LibraryAppTileContextMenuItem libraryAppTileContextMenuItem, int i) throws Resources.NotFoundException {
        libraryLogger.logContextMenuOptionClick(app, libraryAppTileContextMenuItem.getLoggingLabel(), i);
        switch (libraryAppTileContextMenuItem) {
            case CANCEL:
                if (app.status == AppStatus.DOWNLOAD_QUEUED) {
                    cancelApp(context, app.packageName, libraryPanelApp);
                    break;
                } else {
                    showUninstallDialog(context, libraryPanelApp, app.displayName, app.packageName, true, libraryFunnelLogHelper, i);
                    break;
                }
            case DETAILS:
                libraryPanelApp.actionNavigate(SystemUXRoute.STORE, "/item/" + app.id);
                break;
            case FULL_VERSION:
                libraryPanelApp.actionNavigate(SystemUXRoute.STORE, "/item/" + app.isDemoOf);
                break;
            case ACHIEVEMENTS:
                libraryPanelApp.actionNavigate(SystemUXRoute.GAMING_ACTIVITY, String.format("/?section=ACHIEVEMENTS&appID=%s&ref=library", app.id));
                break;
            case LEADERBOARDS:
                libraryPanelApp.actionNavigate(SystemUXRoute.GAMING_ACTIVITY, String.format("/?section=LEADERBOARDS&appID=%s&ref=library", app.id));
                break;
            case PERMISSIONS:
                libraryPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI + "?package=" + app.packageName);
                break;
            case UNINSTALL:
                showUninstallDialog(context, libraryPanelApp, app.displayName, app.packageName, false, libraryFunnelLogHelper, i);
                break;
            case LOCK:
            case UNLOCK:
                showLockUnlockReAuthDialog(libraryPanelApp, appLockHelper, app.displayName, app.packageName, app.id, libraryAppTileContextMenuItem);
                break;
            case PIN:
                AppStateUtil.onPinnedAppStateShouldChange(app.packageName, true);
                break;
            case UNPIN:
                AppStateUtil.onPinnedAppStateShouldChange(app.packageName, false);
                break;
            case REMOVE:
                AppStateUtil.onRecentAppStateShouldChange(app.packageName, false);
                break;
        }
    }

    public static boolean shouldShowContextMenu(boolean z, boolean z2, boolean z3, App app) {
        return z && (z2 || z3 || AppTileUtil.shouldForceHoverOverlay(app));
    }

    private static void showPermissionsInstallDialog(final LibraryPanelApp libraryPanelApp, final App app) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        showPermissionsDialog(libraryPanelApp, app, R.string.anytime_tablet_library_permission_install_dialog_body, R.string.anytime_tablet_library_permission_install_dialog_confirm, new DialogResultHandler() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$7uPtcO6LdWFzWRjyd5t-VxS5x2E
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return LibraryAppUtils.lambda$showPermissionsInstallDialog$8(libraryPanelApp, app, dialogResult);
            }
        });
    }

    static /* synthetic */ boolean lambda$showPermissionsInstallDialog$8(LibraryPanelApp libraryPanelApp, App app, DialogResult dialogResult) {
        if (!dialogResult.getDialogAction().equals("confirm")) {
            return true;
        }
        executeAppInstall(libraryPanelApp, app.packageName);
        return true;
    }

    private static void showPermissionsDialog(LibraryPanelApp libraryPanelApp, App app, int i, int i2, DialogResultHandler dialogResultHandler) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        String str;
        PermissionInfo permissionInfo;
        Resources resources = libraryPanelApp.getContext().getResources();
        String string = resources.getString(R.string.anytime_tablet_library_permission_install_dialog_title);
        String string2 = resources.getString(i);
        String string3 = resources.getString(i2);
        String string4 = resources.getString(R.string.anytime_tablet_library_permission_install_dialog_cancel);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_library_permissions_dialog", string, string2);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", string3));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", string4));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        DialogList dialogList = new DialogList(DialogListType.NO_SELECT);
        PackageManager packageManager = libraryPanelApp.getContext().getPackageManager();
        if (packageManager == null) {
            Log.e(TAG, "PackageManager is null, make sure the environment is correctly initialized");
            return;
        }
        for (String str2 : app.latestPermissions) {
            String string5 = null;
            try {
                permissionInfo = packageManager.getPermissionInfo(str2, 0);
                str = permissionInfo.name;
            } catch (PackageManager.NameNotFoundException e) {
                e = e;
                str = str2;
            }
            try {
                string5 = resources.getString(R.string.anytime_tablet_library_permission_install_dialog_item_description, permissionInfo.loadLabel(packageManager));
            } catch (PackageManager.NameNotFoundException e2) {
                e = e2;
                Log.e(TAG, String.format("Permission Name not found in Android permission list, showing the permission's full name instead: %s", str2), e);
                dialogList.addListItem(new DialogListItem(str2, str, string5, null, null));
            }
            dialogList.addListItem(new DialogListItem(str2, str, string5, null, null));
        }
        dialogDefinitionCustom.setList(dialogList);
        dialogDefinitionCustom.setDialogResultHandler(dialogResultHandler);
        libraryPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    /* renamed from: com.oculus.panelapp.library.utils.LibraryAppUtils$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError = new int[InstallerResultError.values().length];

        static {
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem = new int[LibraryAppTileContextMenuItem.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.CANCEL.ordinal()] = 1;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.DETAILS.ordinal()] = 2;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.FULL_VERSION.ordinal()] = 3;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.ACHIEVEMENTS.ordinal()] = 4;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.LEADERBOARDS.ordinal()] = 5;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.PERMISSIONS.ordinal()] = 6;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.UNINSTALL.ordinal()] = 7;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.LOCK.ordinal()] = 8;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.UNLOCK.ordinal()] = 9;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.PIN.ordinal()] = 10;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.UNPIN.ordinal()] = 11;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryAppTileContextMenuItem[LibraryAppTileContextMenuItem.REMOVE.ordinal()] = 12;
            } catch (NoSuchFieldError unused13) {
            }
            $SwitchMap$com$oculus$library$model$AppStatus = new int[AppStatus.values().length];
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INCOMPLETE_AND_LAUNCHABLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INCOMPLETE_REQUIRED_UPDATE.ordinal()] = 3;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.ENTITLED.ordinal()] = 4;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALL_AVAILABLE.ordinal()] = 5;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.DOWNLOAD_QUEUED.ordinal()] = 6;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.DOWNLOADING_AND_LAUNCHABLE.ordinal()] = 7;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.DOWNLOADING.ordinal()] = 8;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALLING.ordinal()] = 9;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.UNINSTALLING.ordinal()] = 10;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INCOMPATIBLE.ordinal()] = 11;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.UNKNOWN.ordinal()] = 12;
            } catch (NoSuchFieldError unused25) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void handleInstallResult(LibraryPanelApp libraryPanelApp, InstallerResult installerResult) {
        if (installerResult.isSuccess()) {
            return;
        }
        if (AnonymousClass1.$SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[installerResult.error.ordinal()] == 1) {
            libraryPanelApp.actionNavigate(SystemUXRoute.APP_DOWNLOAD_FAILURE_LOW_STORAGE, "");
            return;
        }
        Log.w(TAG, "Unhandled download error " + installerResult.error.name());
    }

    public static void executeAppInstall(final LibraryPanelApp libraryPanelApp, final String str) {
        libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$5nidBxwptyNuRvBZ6lnkIDEI200
            @Override // java.lang.Runnable
            public final void run() {
                LibraryAppUtils.lambda$executeAppInstall$10(str, libraryPanelApp);
            }
        });
    }

    static /* synthetic */ void lambda$executeAppInstall$10(String str, final LibraryPanelApp libraryPanelApp) {
        Log.d(TAG, "Installing app " + str);
        LibraryApiUtil.downloadAndInstallPackage_BLOCKING(libraryPanelApp.getContext(), str, new InstallerCallback() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$Iyx77plceCUwmmhpDkDJOF32BKw
            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                LibraryAppUtils.handleInstallResult(libraryPanelApp, installerResult);
            }
        });
    }

    public static void showCancelInstallDialog(final Context context, final LibraryPanelApp libraryPanelApp, final String str) throws Resources.NotFoundException {
        Resources resources = context.getResources();
        String string = resources.getString(R.string.anytime_tablet_library_cancel_install_dialog_title);
        String string2 = resources.getString(R.string.anytime_tablet_library_cancel_install_dialog_body);
        String string3 = resources.getString(R.string.anytime_tablet_library_cancel_install_dialog_confirm);
        String string4 = resources.getString(R.string.anytime_tablet_library_cancel_install_dialog_cancel);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_library_cancel_install_dialog", string, string2);
        final String str2 = "confirm";
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", string3));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", string4));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$hAphNLDN2jvUVJrBTPinu40xyAk
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return LibraryAppUtils.lambda$showCancelInstallDialog$11(str2, context, str, libraryPanelApp, dialogResult);
            }
        });
        libraryPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showCancelInstallDialog$11(String str, Context context, String str2, LibraryPanelApp libraryPanelApp, DialogResult dialogResult) {
        if (!dialogResult.getDialogAction().equals(str)) {
            return true;
        }
        forceUninstallApp(context, str2, libraryPanelApp);
        return true;
    }

    public static void showUninstallDialog(final Context context, final LibraryPanelApp libraryPanelApp, String str, final String str2, final boolean z, @Nullable final LibraryFunnelLogHelper libraryFunnelLogHelper, final int i) throws Resources.NotFoundException {
        Resources resources = context.getResources();
        String string = resources.getString(R.string.anytime_tablet_library_uninstall_dialog_title, str);
        String string2 = resources.getString(R.string.anytime_tablet_library_uninstall_dialog_body);
        String string3 = resources.getString(R.string.anytime_tablet_library_uninstall_dialog_confirm);
        String string4 = resources.getString(R.string.anytime_tablet_library_uninstall_dialog_cancel);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_library_uninstall_dialog", string, string2);
        final String str3 = "confirm";
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("confirm", string3));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", string4));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$TSyo_DhOU6_kevy0sqKfZvJtykE
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return LibraryAppUtils.lambda$showUninstallDialog$12(str3, z, context, str2, libraryPanelApp, libraryFunnelLogHelper, i, dialogResult);
            }
        });
        libraryPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showUninstallDialog$12(String str, boolean z, Context context, String str2, LibraryPanelApp libraryPanelApp, LibraryFunnelLogHelper libraryFunnelLogHelper, int i, DialogResult dialogResult) {
        if (!dialogResult.getDialogAction().equals(str)) {
            return true;
        }
        if (z) {
            cancelApp(context, str2, libraryPanelApp);
            return true;
        }
        uninstallApp(context, str2, libraryPanelApp);
        if (libraryFunnelLogHelper == null) {
            return true;
        }
        libraryFunnelLogHelper.logClick(i, ClickEvent.UNINSTALL_APP);
        return true;
    }

    private static void showLockUnlockReAuthDialog(final LibraryPanelApp libraryPanelApp, final AppLockHelper appLockHelper, final String str, final String str2, final String str3, final LibraryAppTileContextMenuItem libraryAppTileContextMenuItem) {
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.RE_AUTH);
        dialogDefinitionCommon.setParameter(AUTH_ORIGIN_PARAM, AUTH_ORIGIN_VALUE + libraryAppTileContextMenuItem.getLoggingLabel());
        dialogDefinitionCommon.setParameter("title", appLockHelper.getReauthRequestTitle(str, libraryAppTileContextMenuItem == LibraryAppTileContextMenuItem.LOCK));
        dialogDefinitionCommon.setParameter("description", appLockHelper.getReauthRequestDescription(str, libraryAppTileContextMenuItem == LibraryAppTileContextMenuItem.LOCK));
        dialogDefinitionCommon.setParameter(LEAVE_DEVICE_UNLOCKED_AFTER_CREATE_PARAM, "true");
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryAppUtils$JDXaPGL5QpuK2wihhnaFVQAtKCM
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return LibraryAppUtils.lambda$showLockUnlockReAuthDialog$13(libraryAppTileContextMenuItem, appLockHelper, libraryPanelApp, str, str2, str3, dialogResult);
            }
        });
        libraryPanelApp.getDialogManager().showDialog(dialogDefinitionCommon);
    }

    static /* synthetic */ boolean lambda$showLockUnlockReAuthDialog$13(LibraryAppTileContextMenuItem libraryAppTileContextMenuItem, AppLockHelper appLockHelper, LibraryPanelApp libraryPanelApp, String str, String str2, String str3, DialogResult dialogResult) {
        if (dialogResult != null) {
            if ("auth_confirm".equals(dialogResult.getDialogAction())) {
                if (libraryAppTileContextMenuItem == LibraryAppTileContextMenuItem.LOCK) {
                    appLockHelper.lockApp(libraryPanelApp.getContext(), str, str2);
                } else if (libraryAppTileContextMenuItem == LibraryAppTileContextMenuItem.UNLOCK) {
                    appLockHelper.unlockApp(libraryPanelApp.getContext(), str, str2);
                }
                AppLockHelper.logAppLockEvent(libraryPanelApp.getContext(), str2, str3, libraryAppTileContextMenuItem == LibraryAppTileContextMenuItem.LOCK, "aui_library");
            } else if ("auth_revoked".equals(dialogResult.getDialogAction())) {
                AppLockHelper.logAppUnlockRevokedEvent(libraryPanelApp.getContext(), str2, str3, "aui_library");
            }
        }
        return true;
    }

    public static DialogDefinitionCustom getAppLabWarningDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("anytime_tablet_library_app_lab_warning_dialog", resources.getString(R.string.anytime_tablet_library_app_lab_warning_title), StringFormatUtil.formatStrLocaleSafe("%s\n\n%s", resources.getString(R.string.anytime_tablet_library_app_lab_warning_body1), resources.getString(R.string.anytime_tablet_library_app_lab_warning_body2)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.anytime_tablet_library_app_lab_warning_confirm)));
        return dialogDefinitionCustom;
    }

    public static App adjustApp(Context context, LibraryStateHelper libraryStateHelper, App app) {
        if (!LibraryUtils.IMAGE_OVERRIDE_PACKAGE_NAMES.contains(app.packageName) && app.recentActivityMs >= 9999999999L) {
            return app;
        }
        App.Builder builder = new App.Builder(app);
        if (LibraryUtils.IMAGE_OVERRIDE_PACKAGE_NAMES.contains(app.packageName)) {
            builder.withImages(getOverrideSystemAppImage(context, app.packageName, app.images));
        }
        long j = app.recentActivityMs;
        if (j < 9999999999L) {
            j = 1000 * app.recentActivityMs;
        }
        if (LibraryUtils.SYSTEM_APP_PACKAGE_NAMES.contains(app.packageName)) {
            long jLoadFakeAppRecentActivityState = libraryStateHelper.loadFakeAppRecentActivityState(app.packageName, j);
            if (j <= jLoadFakeAppRecentActivityState) {
                j = jLoadFakeAppRecentActivityState;
            }
        }
        builder.withRecentActivityMs(j);
        return builder.build();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int getOverrideSystemAppImageResource(java.lang.String r5) {
        /*
            int r0 = r5.hashCode()
            r1 = 0
            r2 = 3
            r3 = 2
            r4 = 1
            switch(r0) {
                case -1562378864: goto L2a;
                case -405977783: goto L20;
                case 1060068122: goto L16;
                case 1272499451: goto Lc;
                default: goto Lb;
            }
        Lb:
            goto L34
        Lc:
            java.lang.String r0 = "com.oculus.explore"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 2
            goto L35
        L16:
            java.lang.String r0 = "com.oculus.tv"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 1
            goto L35
        L20:
            java.lang.String r0 = "com.oculus.store"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 3
            goto L35
        L2a:
            java.lang.String r0 = "com.oculus.browser"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 0
            goto L35
        L34:
            r5 = -1
        L35:
            if (r5 == 0) goto L47
            if (r5 == r4) goto L44
            if (r5 == r3) goto L41
            if (r5 == r2) goto L3e
            return r1
        L3e:
            int r5 = com.oculus.panelapp.library.R.drawable.anytime_tablet_library_icon_store
            return r5
        L41:
            int r5 = com.oculus.panelapp.library.R.drawable.anytime_tablet_library_icon_explore
            return r5
        L44:
            int r5 = com.oculus.panelapp.library.R.drawable.anytime_tablet_library_icon_tv
            return r5
        L47:
            int r5 = com.oculus.panelapp.library.R.drawable.anytime_tablet_library_icon_browser
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.library.utils.LibraryAppUtils.getOverrideSystemAppImageResource(java.lang.String):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int getOverrideSystemAppIconResource(java.lang.String r5) {
        /*
            int r0 = r5.hashCode()
            r1 = 0
            r2 = 3
            r3 = 2
            r4 = 1
            switch(r0) {
                case -1562378864: goto L2a;
                case -405977783: goto L20;
                case 1060068122: goto L16;
                case 1272499451: goto Lc;
                default: goto Lb;
            }
        Lb:
            goto L34
        Lc:
            java.lang.String r0 = "com.oculus.explore"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 2
            goto L35
        L16:
            java.lang.String r0 = "com.oculus.tv"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 1
            goto L35
        L20:
            java.lang.String r0 = "com.oculus.store"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 3
            goto L35
        L2a:
            java.lang.String r0 = "com.oculus.browser"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L34
            r5 = 0
            goto L35
        L34:
            r5 = -1
        L35:
            if (r5 == 0) goto L47
            if (r5 == r4) goto L44
            if (r5 == r3) goto L41
            if (r5 == r2) goto L3e
            return r1
        L3e:
            int r5 = com.oculus.tablet.R.drawable.anytime_bar_icon_store
            return r5
        L41:
            int r5 = com.oculus.tablet.R.drawable.anytime_bar_icon_explore
            return r5
        L44:
            int r5 = com.oculus.tablet.R.drawable.anytime_bar_icon_tv
            return r5
        L47:
            int r5 = com.oculus.tablet.R.drawable.anytime_bar_icon_browser
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.library.utils.LibraryAppUtils.getOverrideSystemAppIconResource(java.lang.String):int");
    }

    public static Map<Image.ImageName, Image> getOverrideSystemAppImage(Context context, String str, Map<Image.ImageName, Image> map) {
        int overrideSystemAppImageResource = getOverrideSystemAppImageResource(str);
        if (overrideSystemAppImageResource <= 0) {
            return map;
        }
        Image image = new Image(Image.ImageName.LANDSCAPE_SMALL, LibraryFakeAppUtils.getDrawableUri(context.getResources(), overrideSystemAppImageResource), 171, 96);
        HashMap map2 = new HashMap();
        map2.put(Image.ImageName.LANDSCAPE_SMALL, image);
        return map2;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:20:0x003e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void maybeLogSystemAppClick(com.oculus.panelapp.library.LibraryPanelApp r7, com.oculus.panelapp.library.utils.LibraryLogger r8, java.lang.String r9, java.lang.String r10, int r11) {
        /*
            int r0 = r10.hashCode()
            r1 = 4
            r2 = 3
            r3 = 2
            r4 = 1
            switch(r0) {
                case -405977783: goto L34;
                case 1014982391: goto L2a;
                case 1272499451: goto L20;
                case 1860792298: goto L16;
                case 1865294253: goto Lc;
                default: goto Lb;
            }
        Lb:
            goto L3e
        Lc:
            java.lang.String r0 = "settings_system_app"
            boolean r0 = r10.equals(r0)
            if (r0 == 0) goto L3e
            r0 = 3
            goto L3f
        L16:
            java.lang.String r0 = "file_manager"
            boolean r0 = r10.equals(r0)
            if (r0 == 0) goto L3e
            r0 = 4
            goto L3f
        L20:
            java.lang.String r0 = "com.oculus.explore"
            boolean r0 = r10.equals(r0)
            if (r0 == 0) goto L3e
            r0 = 0
            goto L3f
        L2a:
            java.lang.String r0 = "events_system_app"
            boolean r0 = r10.equals(r0)
            if (r0 == 0) goto L3e
            r0 = 2
            goto L3f
        L34:
            java.lang.String r0 = "com.oculus.store"
            boolean r0 = r10.equals(r0)
            if (r0 == 0) goto L3e
            r0 = 1
            goto L3f
        L3e:
            r0 = -1
        L3f:
            if (r0 == 0) goto Lac
            if (r0 == r4) goto L94
            if (r0 == r3) goto L7c
            if (r0 == r2) goto L64
            if (r0 == r1) goto L4b
            goto Lc3
        L4b:
            android.content.Context r7 = r7.getContext()
            android.content.res.Resources r7 = r7.getResources()
            int r0 = com.oculus.panelapp.library.R.string.anytime_tablet_library_file_manager_button
            java.lang.String r5 = r7.getString(r0)
            java.lang.String r3 = "INSTALLED"
            r1 = r8
            r2 = r10
            r4 = r9
            r6 = r11
            r1.logAppClick(r2, r3, r4, r5, r6)
            goto Lc3
        L64:
            android.content.Context r7 = r7.getContext()
            android.content.res.Resources r7 = r7.getResources()
            int r0 = com.oculus.panelapp.library.R.string.anytime_tablet_library_settings_button
            java.lang.String r5 = r7.getString(r0)
            java.lang.String r3 = "INSTALLED"
            r1 = r8
            r2 = r10
            r4 = r9
            r6 = r11
            r1.logAppClick(r2, r3, r4, r5, r6)
            goto Lc3
        L7c:
            android.content.Context r7 = r7.getContext()
            android.content.res.Resources r7 = r7.getResources()
            int r0 = com.oculus.panelapp.library.R.string.anytime_tablet_library_events_button
            java.lang.String r5 = r7.getString(r0)
            java.lang.String r3 = "INSTALLED"
            r1 = r8
            r2 = r10
            r4 = r9
            r6 = r11
            r1.logAppClick(r2, r3, r4, r5, r6)
            goto Lc3
        L94:
            android.content.Context r7 = r7.getContext()
            android.content.res.Resources r7 = r7.getResources()
            int r0 = com.oculus.panelapp.library.R.string.anytime_tablet_library_store_button
            java.lang.String r5 = r7.getString(r0)
            java.lang.String r3 = "INSTALLED"
            r1 = r8
            r2 = r10
            r4 = r9
            r6 = r11
            r1.logAppClick(r2, r3, r4, r5, r6)
            goto Lc3
        Lac:
            android.content.Context r7 = r7.getContext()
            android.content.res.Resources r7 = r7.getResources()
            int r0 = com.oculus.panelapp.library.R.string.anytime_tablet_library_explore_button
            java.lang.String r5 = r7.getString(r0)
            java.lang.String r3 = "INSTALLED"
            r1 = r8
            r2 = r10
            r4 = r9
            r6 = r11
            r1.logAppClick(r2, r3, r4, r5, r6)
        Lc3:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.library.utils.LibraryAppUtils.maybeLogSystemAppClick(com.oculus.panelapp.library.LibraryPanelApp, com.oculus.panelapp.library.utils.LibraryLogger, java.lang.String, java.lang.String, int):void");
    }

    public static int toPxFromDp(Context context, int i) {
        return (int) TypedValue.applyDimension(1, i, context.getResources().getDisplayMetrics());
    }

    @VisibleForTesting
    public static void setOvrLibrary(OVRLibrary oVRLibrary) {
        mOvrLibrary = oVRLibrary;
    }
}
