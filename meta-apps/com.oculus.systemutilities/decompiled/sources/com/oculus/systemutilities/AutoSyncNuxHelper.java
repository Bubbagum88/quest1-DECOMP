package com.oculus.systemutilities;

import android.annotation.SuppressLint;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.drawable.Icon;
import android.util.Log;
import android.util.Pair;
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.oculus.os.PreferencesManager;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.Calendar;
import java.util.Locale;

/* loaded from: classes.dex */
public class AutoSyncNuxHelper {
    private static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    private static final String DATA_EXTRA = "intent_data";
    static final long DAY_MS = 86400000;
    static final String MEDIA_SYNC_ENABLED_PREF_KEY = "media_sync_enabled";
    static final String MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY = "media_sync_last_enabled_date_in_days";
    static final String SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY = "share_panel_media_auto_sync_nux_state";
    static final String SHOW_OPT_OUT_NUX_STATE = "SHOW_OPT_OUT_NUX";
    static final String SYSTEM_UX_ROUTE_SHARING = "systemux://sharing";
    private static final String TAG = "AutoSyncNuxHelper";
    private static final String TYPE = "AutoSyncNuxNotification";
    private static AutoSyncNuxHelper mAutoSyncNuxHelper;

    private AutoSyncNuxHelper() {
    }

    public static AutoSyncNuxHelper getInstance() {
        if (mAutoSyncNuxHelper == null) {
            mAutoSyncNuxHelper = new AutoSyncNuxHelper();
        }
        return mAutoSyncNuxHelper;
    }

    @SuppressLint({"NewApi"})
    public void maybeShowOptOutAutoSyncVrNotification(Context context, PreferencesManager preferencesManager, DeviceConfigClientHelper deviceConfigClientHelper) {
        if (shouldSkip(preferencesManager)) {
            return;
        }
        if (!deviceConfigClientHelper.passesOptOutAutoSyncGK()) {
            Log.d(TAG, "Opt-Out auto sync feature is not enabled. Skip.");
            return;
        }
        Log.d(TAG, "Auto sync is not enabled. Enable auto sync and show toast & opt-out NUX.");
        showVrNotification(context);
        enableAutoSync(preferencesManager);
        recordAutoSyncLastEnabledDate(preferencesManager);
    }

    @SuppressLint({"NewApi"})
    private boolean shouldSkip(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(MEDIA_SYNC_ENABLED_PREF_KEY);
        Pair pair2 = preferencesManager.getLong(MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY);
        if (!((Boolean) pair.first).booleanValue()) {
            Log.d(TAG, "media_sync_enabled is not found. Skip.");
            return true;
        }
        if (((Boolean) pair.second).booleanValue()) {
            if (((Boolean) pair2.first).booleanValue() && ((Long) pair2.second).longValue() == 0) {
                recordAutoSyncLastEnabledDate(preferencesManager);
            }
            Log.d(TAG, "Auto sync is already enabled. Skip both toast and opt-out NUX.");
            return true;
        }
        if (!((Boolean) pair2.first).booleanValue()) {
            Log.d(TAG, "media_sync_last_enabled_date_in_days is not found. Skip.");
            return true;
        }
        if (((Long) pair2.second).longValue() > 0) {
            Log.d(TAG, "User has disabled auto sync intentionally. Skip both toast and opt-out NUX.");
            return true;
        }
        Pair string = preferencesManager.getString(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY);
        if (!((Boolean) string.first).booleanValue()) {
            Log.d(TAG, "share_panel_media_auto_sync_nux_state is not found. Skip.");
            return true;
        }
        if (!"COMPLETE".equals(string.second)) {
            return false;
        }
        Log.d(TAG, "User has seen opt-out NUX. Skip both toast and opt-out NUX.");
        return true;
    }

    private void enableAutoSync(PreferencesManager preferencesManager) {
        preferencesManager.setBooleanCurrent(MEDIA_SYNC_ENABLED_PREF_KEY, true);
        preferencesManager.setStringCurrent(SHARE_PANEL_MEDIA_AUTO_SYNC_NUX_STATE_PREF_KEY, SHOW_OPT_OUT_NUX_STATE);
    }

    @SuppressLint({"NewApi"})
    private void showVrNotification(Context context) {
        PendingIntent buildLaunchSharePanelIntent = buildLaunchSharePanelIntent(context);
        VrNotifBuilder withFeed = getVrNotifBuilder(context).withId(NotificationIDIncrementers.getNextNotificationId()).withTag(TYPE).ofNotifType(AbstractVrNotifBuilder.ClientTrackingId.OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE.name().toLowerCase(Locale.US)).forCategory("social").isFirstParty(AbstractVrNotifBuilder.ClientTrackingId.OCULUS_SHARING_AUTO_SYNC_DEFAULT_ENABLE).withTitle(context.getString(R.string.sharing_auto_sync_opt_out_toast_title)).withMessage(context.getString(R.string.sharing_auto_sync_opt_out_toast_message)).withAppIcon(getIcon(context)).withToast().withFeed();
        if (buildLaunchSharePanelIntent != null) {
            withFeed.withBodyClickAction(buildLaunchSharePanelIntent);
        }
        withFeed.show();
    }

    @SuppressLint({"NewApi"})
    private PendingIntent buildLaunchSharePanelIntent(Context context) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        intent.putExtra("intent_data", SYSTEM_UX_ROUTE_SHARING);
        return new SecurePendingIntent.Builder().fromIntentWithExtras(intent, context.getClassLoader()).buildForBroadcast(context, NotificationIDIncrementers.getNextNotificationId(), 0);
    }

    VrNotifBuilder getVrNotifBuilder(Context context) {
        return new VrNotifBuilder(context);
    }

    Icon getIcon(Context context) {
        return Icon.createWithResource(context, R.drawable.camera_icon);
    }

    long getCurrentTimeInMs() {
        return Calendar.getInstance().getTimeInMillis();
    }

    private void recordAutoSyncLastEnabledDate(PreferencesManager preferencesManager) {
        preferencesManager.setLongCurrent(MEDIA_SYNC_LAST_ENABLED_DATE_IN_DAYS_PREF_KEY, getCurrentTimeInMs() / DAY_MS);
    }
}
