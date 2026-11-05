package com.oculus.common.appsutil;

import android.content.Context;
import android.content.res.Resources;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.library.R;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppLockHelper {
    private static final String APPS_LOCKED_ENABLED_PREFERENCE_KEY = "vrshell_launch_check_apps_lock_enabled";
    private static final String APP_LOCK_EVENT = "oculus_parsu_app_lock";
    private static final String APP_UNLOCK_REVOKED_EVENT = "oculus_parsu_app_unlock_revoked";
    private static final String DIALOG_LOCK_UNLOCK_ID = "app_lock_helper_lock_unlock_dialog";
    public static final List<String> LOCKABLE_OCULUS_APPS = new ArrayList(Arrays.asList("com.oculus.assistant", "com.oculus.browser"));

    @VisibleForTesting
    public static final String LOCKED_APPS_PREFERENCE_KEY = "vrshell_launch_check_locked_apps";
    private Context mContext;
    private boolean mIsAppLockEnabled;
    private Runnable mLockUnlockCallback;
    private final AppLockPreferencesListener mPreferencesListener = new AppLockPreferencesListener();
    private HashSet<String> mLockedApps = new HashSet<>();
    private final PreferencesManager mPreferencesManager = new PreferencesManager();

    public AppLockHelper(Context context, boolean z, Runnable runnable) {
        this.mContext = context;
        this.mIsAppLockEnabled = z;
        fetchLockedApps();
        this.mPreferencesManager.setListener(this.mPreferencesListener, new String[]{APPS_LOCKED_ENABLED_PREFERENCE_KEY, LOCKED_APPS_PREFERENCE_KEY});
        this.mLockUnlockCallback = runnable;
    }

    public static List<String> getLockableFirstPartySystemApps() {
        return LOCKABLE_OCULUS_APPS;
    }

    public boolean isAppLockEnabled() {
        return isAppLockPreferenceEnabled() && isAppLockFeatureEnabled();
    }

    private boolean isAppLockPreferenceEnabled() {
        Pair pair = new PreferencesManager().getBoolean(APPS_LOCKED_ENABLED_PREFERENCE_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public boolean isAppLockFeatureEnabled() {
        return this.mIsAppLockEnabled;
    }

    public boolean isDeviceLockSet() {
        return LockscreenManagerHelper.isLockSet(this.mContext);
    }

    public boolean isAppLocked(String str) {
        return isAppMarkedAsLocked(str) && isDeviceLockSet() && isAppLockPreferenceEnabled();
    }

    private boolean isAppMarkedAsLocked(String str) {
        return this.mLockedApps.contains(str);
    }

    public static void logAppLockEvent(Context context, String str, String str2, boolean z, String str3) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(APP_LOCK_EVENT);
        analyticsEvent.setExtra("is_bulk_lock", false);
        analyticsEvent.setExtra("package_names", str);
        analyticsEvent.setExtra("application_id", str2);
        analyticsEvent.setExtra("is_locked", Boolean.valueOf(z));
        analyticsEvent.setExtra("event_name", z ? "oculus_parsu_app_locked_event" : "oculus_parsu_app_unlocked_event");
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public static void logBulkAppLockEvent(Context context, List<String> list, boolean z, String str) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(APP_LOCK_EVENT);
        analyticsEvent.setExtra("is_bulk_lock", true);
        analyticsEvent.setExtra("package_names", String.join(", ", list));
        analyticsEvent.setExtra("is_locked", Boolean.valueOf(z));
        analyticsEvent.setExtra("origin_surface", str);
        analyticsEvent.setExtra("event_name", z ? "oculus_parsu_app_locked_event" : "oculus_parsu_app_unlocked_event");
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public static void logAppUnlockRevokedEvent(Context context, String str, String str2, String str3) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(APP_UNLOCK_REVOKED_EVENT);
        analyticsEvent.setExtra("package_name", str);
        analyticsEvent.setExtra("application_id", str2);
        analyticsEvent.setExtra("origin_surface", str3);
        analyticsEvent.setExtra("event_name", "oculus_parsu_app_unlock_revoked_event");
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void lockApp(Context context, String str, String str2) {
        this.mLockedApps.add(str2);
        saveLockedApps();
        sendSingleAppConfirmationToast(context, str, true);
    }

    public void unlockApp(Context context, String str, String str2) {
        this.mLockedApps.remove(str2);
        saveLockedApps();
        sendSingleAppConfirmationToast(context, str, false);
    }

    public void lockMultipleApps(Context context, List<String> list) {
        int i = 0;
        for (String str : list) {
            if (!this.mLockedApps.contains(str)) {
                this.mLockedApps.add(str);
                i++;
            }
        }
        saveLockedApps();
        sendMultipleAppConfirmationToast(this.mContext, true, i);
    }

    public void unlockMultipleApps(Context context, List<String> list) {
        int i = 0;
        for (String str : list) {
            if (this.mLockedApps.contains(str)) {
                this.mLockedApps.remove(str);
                i++;
            }
        }
        saveLockedApps();
        sendMultipleAppConfirmationToast(this.mContext, false, i);
    }

    public void destroy() {
        this.mPreferencesManager.clearListener();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void fetchLockedApps() {
        Pair string = new PreferencesManager().getString(LOCKED_APPS_PREFERENCE_KEY);
        if (((Boolean) string.first).booleanValue()) {
            this.mLockedApps = new HashSet<>(Arrays.asList(((String) string.second).split(",")));
        }
    }

    private void saveLockedApps() {
        new PreferencesManager().set(LOCKED_APPS_PREFERENCE_KEY, this.mLockedApps.toString().replaceAll(" ", "").replaceAll("\\[", "").replaceAll("]", ""));
        maybeEnableAppsLocked();
        this.mLockUnlockCallback.run();
    }

    private void maybeEnableAppsLocked() {
        if (isAppLockPreferenceEnabled()) {
            return;
        }
        new PreferencesManager().set(APPS_LOCKED_ENABLED_PREFERENCE_KEY, true);
    }

    private void sendSingleAppConfirmationToast(Context context, String str, boolean z) {
        int i;
        VrNotifBuilder vrNotifBuilderWithTag = new VrNotifBuilder(context).withTag(DIALOG_LOCK_UNLOCK_ID);
        Resources resources = context.getResources();
        if (z) {
            i = R.string.anytime_library_app_locked_toast_description;
        } else {
            i = R.string.anytime_library_app_unlocked_toast_description;
        }
        vrNotifBuilderWithTag.withMessage(resources.getString(i, str)).withToast().withNoFeed().withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_meta_filled_24).withSound().show();
    }

    public String getReauthRequestTitle(String str, boolean z) {
        int i;
        Resources resources = this.mContext.getResources();
        if (z) {
            i = R.string.anytime_tablet_library_app_lock_action_title;
        } else {
            i = R.string.anytime_tablet_library_app_unlock_action_title;
        }
        return resources.getString(i, str);
    }

    public String getReauthRequestDescription(String str, boolean z) {
        int i;
        Resources resources = this.mContext.getResources();
        if (z) {
            i = R.string.anytime_tablet_library_app_lock_action_description;
        } else {
            i = R.string.anytime_tablet_library_app_unlock_action_description;
        }
        return resources.getString(i, str);
    }

    public String getReauthRequestBulkTitle(int i, boolean z) {
        int i2;
        Resources resources = this.mContext.getResources();
        if (z) {
            i2 = R.plurals.anytime_tablet_library_app_lock_bulk_action_title;
        } else {
            i2 = R.plurals.anytime_tablet_library_app_unlock_bulk_action_title;
        }
        return resources.getQuantityString(i2, i, Integer.valueOf(i));
    }

    public String getReauthRequestBulkDescription(int i, boolean z) {
        int i2;
        Resources resources = this.mContext.getResources();
        if (z) {
            i2 = R.plurals.anytime_tablet_library_app_lock_bulk_action_description;
        } else {
            i2 = R.plurals.anytime_tablet_library_app_unlock_bulk_action_description;
        }
        return resources.getQuantityString(i2, i, Integer.valueOf(i));
    }

    @VisibleForTesting
    protected void sendMultipleAppConfirmationToast(Context context, boolean z, int i) {
        int i2;
        VrNotifBuilder vrNotifBuilderWithTag = new VrNotifBuilder(context).withTag(DIALOG_LOCK_UNLOCK_ID);
        Resources resources = context.getResources();
        if (z) {
            i2 = R.plurals.anytime_library_app_multiple_locked_toast_description;
        } else {
            i2 = R.plurals.anytime_library_app_multiple_unlocked_toast_description;
        }
        vrNotifBuilderWithTag.withMessage(resources.getQuantityString(i2, i, Integer.valueOf(i))).withToast().withNoFeed().withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_meta_filled_24).withSound().show();
    }

    private final class AppLockPreferencesListener implements PreferencesManager.PreferencesListener {
        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        private AppLockPreferencesListener() {
        }

        public void onChanged(String[] strArr) {
            AppLockHelper.this.fetchLockedApps();
            AppLockHelper.this.mLockUnlockCallback.run();
        }
    }
}
