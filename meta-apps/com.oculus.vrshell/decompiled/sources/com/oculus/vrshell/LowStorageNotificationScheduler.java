package com.oculus.vrshell;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Environment;
import android.os.Handler;
import android.os.Looper;
import android.os.StatFs;
import android.system.ErrnoException;
import android.system.OsConstants;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.notifications.NotificationSender;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class LowStorageNotificationScheduler {
    final boolean mIsAutomationEnabled;
    final Handler mLowStorageHandler = new Handler(Looper.getMainLooper());
    static final String TAG = LoggingUtil.tag(LowStorageNotificationScheduler.class);
    static boolean sHasShownLowStorageNotificationInSession = false;
    static boolean sHasShownCriticalStorageNotificationInSession = false;

    public LowStorageNotificationScheduler(boolean z) {
        this.mIsAutomationEnabled = z;
    }

    public final void scheduleStorageCheck(long j, final Context context, final UnifiedTelemetryLogger unifiedTelemetryLogger) {
        Handler handler = this.mLowStorageHandler;
        if (handler != null) {
            handler.postDelayed(new Runnable() { // from class: com.oculus.vrshell.LowStorageNotificationScheduler.1
                @Override // java.lang.Runnable
                public final void run() {
                    LowStorageNotificationScheduler lowStorageNotificationScheduler = LowStorageNotificationScheduler.this;
                    Context context2 = context;
                    UnifiedTelemetryLogger unifiedTelemetryLogger2 = unifiedTelemetryLogger;
                    if (LowStorageNotificationScheduler.sHasShownCriticalStorageNotificationInSession) {
                        return;
                    }
                    try {
                        long availableBytes = new StatFs(Environment.getExternalStorageDirectory().getPath()).getAvailableBytes();
                        if (availableBytes <= 524288000) {
                            Log.w(LowStorageNotificationScheduler.TAG, "Storage Checks: Critical Levels: Internal Free (" + availableBytes + ")");
                            LowStorageNotificationScheduler.sHasShownCriticalStorageNotificationInSession = true;
                            LowStorageNotificationScheduler.sendStorageNotification(context2, unifiedTelemetryLogger2, "oculus_mobile_storage_critical", com.oculus.common.notifications.R.string.notification_storage_critical_title, com.oculus.common.notifications.R.string.notification_storage_critical_description, availableBytes);
                        } else if (availableBytes <= 2147483648L && !LowStorageNotificationScheduler.sHasShownLowStorageNotificationInSession) {
                            Log.w(LowStorageNotificationScheduler.TAG, "Storage Checks: Low Levels: Internal Free (" + availableBytes + ")");
                            LowStorageNotificationScheduler.sHasShownLowStorageNotificationInSession = true;
                            LowStorageNotificationScheduler.sendStorageNotification(context2, unifiedTelemetryLogger2, "oculus_mobile_storage_low", com.oculus.common.notifications.R.string.notification_storage_low_title, com.oculus.common.notifications.R.string.notification_storage_low_description, availableBytes);
                        }
                        if (LowStorageNotificationScheduler.sHasShownCriticalStorageNotificationInSession) {
                            return;
                        }
                        lowStorageNotificationScheduler.scheduleStorageCheck(lowStorageNotificationScheduler.mIsAutomationEnabled ? 10000L : 300000L, context2, unifiedTelemetryLogger2);
                    } catch (IllegalArgumentException e) {
                        Throwable cause = e.getCause();
                        if (!(cause instanceof ErrnoException) || ((ErrnoException) cause).errno != OsConstants.EACCES) {
                            throw e;
                        }
                    }
                }
            }, j);
        }
    }

    static void sendStorageNotification(Context context, UnifiedTelemetryLogger unifiedTelemetryLogger, String str, int i, int i2, long j) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_storage_notification");
        analyticsEvent.setExtra("storage_available", Integer.valueOf((int) j));
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        int i3 = com.oculus.common.notifications.R.drawable.ic_notif_storage;
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("intent_data", Uri.parse("systemux://storage_manager"));
        PendingIntent broadcast = PendingIntent.getBroadcast(context, 1, intent, 0);
        NotificationSender.Builder builderBuild = NotificationSender.build(str, context.getString(i), context.getString(i2), "storage", 1, i3);
        builderBuild.contentIntent = broadcast;
        builderBuild.seeMoreIntent = broadcast;
        builderBuild.isPersistent = true;
        builderBuild.send(context);
    }
}
