package com.oculus.notification_proxy;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.BatteryManager;
import android.os.Handler;
import android.os.Message;
import com.oculus.notification_proxy.VrPowerManagerClient;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public class BatteryReceiver extends BroadcastReceiver implements VrPowerManagerClient.Callback {
    static final int BATTERY_CRITICAL_5 = 5;
    static final int BATTERY_LOW_15 = 15;
    private static final Map<Integer, Boolean> sCheckpoints = new ConcurrentHashMap<Integer, Boolean>() { // from class: com.oculus.notification_proxy.BatteryReceiver.1
        {
            put(Integer.valueOf(BatteryReceiver.BATTERY_CRITICAL_5), true);
            put(Integer.valueOf(BatteryReceiver.BATTERY_LOW_15), true);
        }
    };
    private BatteryManager mBatteryManager;
    private final Context mContext;
    private int mCurrentBatteryLevel;
    private volatile boolean mHeadSetMounted;
    private final NotificationBuilder mNotificationBuilder;
    private boolean mIsCharging = false;
    private Handler mHandler = new Handler() { // from class: com.oculus.notification_proxy.BatteryReceiver.2
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            if (hasMessages(message.what)) {
                return;
            }
            int i = message.what;
            if (i == BatteryReceiver.BATTERY_CRITICAL_5) {
                BatteryReceiver.this.showBatteryCriticalWarning();
            } else {
                if (i != BatteryReceiver.BATTERY_LOW_15) {
                    return;
                }
                BatteryReceiver.this.showBatteryLowWarning();
            }
        }
    };

    public BatteryReceiver(Context context, NotificationBuilder notificationBuilder, BatteryManager batteryManager) {
        this.mCurrentBatteryLevel = 100;
        this.mContext = context;
        this.mNotificationBuilder = notificationBuilder;
        this.mBatteryManager = batteryManager;
        this.mCurrentBatteryLevel = this.mBatteryManager.getIntProperty(4);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent == null || intent.getAction() != "android.intent.action.BATTERY_CHANGED") {
            return;
        }
        int intExtra = intent.getIntExtra("level", 100);
        int intExtra2 = intent.getIntExtra("status", -1);
        this.mIsCharging = (intExtra2 == 2 || intExtra2 == BATTERY_CRITICAL_5) && this.mBatteryManager.isCharging();
        if (intExtra > this.mCurrentBatteryLevel && sCheckpoints.containsKey(Integer.valueOf(intExtra))) {
            for (Integer num : sCheckpoints.keySet()) {
                sCheckpoints.put(num, Boolean.valueOf(intExtra >= num.intValue()));
            }
        }
        this.mCurrentBatteryLevel = intExtra;
        if (this.mHeadSetMounted) {
            maybeSendLowBatteryMessage(this.mCurrentBatteryLevel);
        }
    }

    @Override // com.oculus.notification_proxy.VrPowerManagerClient.Callback
    public void onHeadsetMounted() {
        this.mHeadSetMounted = true;
        maybeSendLowBatteryMessage(this.mCurrentBatteryLevel);
    }

    private void maybeSendLowBatteryMessage(int i) {
        if (this.mIsCharging) {
            return;
        }
        if (i <= BATTERY_CRITICAL_5 && sCheckpoints.get(Integer.valueOf(BATTERY_CRITICAL_5)).booleanValue()) {
            Message obtain = Message.obtain();
            obtain.what = BATTERY_CRITICAL_5;
            this.mHandler.sendMessage(obtain);
            sCheckpoints.put(Integer.valueOf(BATTERY_CRITICAL_5), false);
            return;
        }
        if (i > BATTERY_LOW_15 || !sCheckpoints.get(Integer.valueOf(BATTERY_LOW_15)).booleanValue()) {
            return;
        }
        Message obtain2 = Message.obtain();
        obtain2.what = BATTERY_LOW_15;
        this.mHandler.sendMessage(obtain2);
        sCheckpoints.put(Integer.valueOf(BATTERY_LOW_15), false);
    }

    @Override // com.oculus.notification_proxy.VrPowerManagerClient.Callback
    public void onHeadsetUnmounted() {
        this.mHeadSetMounted = false;
    }

    public void register() {
        this.mContext.registerReceiver(this, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showBatteryLowWarning() {
        this.mNotificationBuilder.notify(this.mContext, R.string.battery_low_title, R.string.battery_low_text, NotificationIds.BATTERY_LOW);
        reportTelemetryEvent(this.mContext, "battery_low");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showBatteryCriticalWarning() {
        this.mNotificationBuilder.notify(this.mContext, R.string.battery_critical_title, R.string.battery_critical_text, NotificationIds.BATTERY_CRITICAL);
        reportTelemetryEvent(this.mContext, "battery_critical");
    }

    private void reportTelemetryEvent(Context context, String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_system_alerts");
        analyticsEvent.setExtra("alert_name", str);
        UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
    }
}
