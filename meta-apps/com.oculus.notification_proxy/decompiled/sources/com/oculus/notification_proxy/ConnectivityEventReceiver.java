package com.oculus.notification_proxy;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class ConnectivityEventReceiver extends BroadcastReceiver {
    private static final long NOTIFY_INTERVAL_NS = TimeUnit.SECONDS.toNanos(60);
    private Long mLastDisplayTime;
    private final NotificationBuilder mNotificationBuilder;

    ConnectivityEventReceiver(NotificationBuilder notificationBuilder) {
        this.mNotificationBuilder = notificationBuilder;
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent != null && intent.getAction() == "android.net.conn.CONNECTIVITY_CHANGE" && intent.getBooleanExtra("noConnectivity", false)) {
            long nanoTime = System.nanoTime();
            Long l = this.mLastDisplayTime;
            if (l == null || nanoTime > l.longValue() + NOTIFY_INTERVAL_NS) {
                this.mNotificationBuilder.notify(context, R.string.wifi_disconnected_title, R.string.wifi_disconnected_text, NotificationIds.WIFI_DISCONNECTED);
                this.mLastDisplayTime = Long.valueOf(nanoTime);
                AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_system_alerts");
                analyticsEvent.setExtra("alert_name", "wifi_disconnected");
                UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
            }
        }
    }

    public void register(Context context) {
        context.registerReceiver(this, new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE"));
    }
}
