package com.oculus.systemresource;

import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.Build;
import android.os.IBinder;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemResourceService extends Service {
    private static final String TAG = "com.oculus.systemresource.SystemResourceService";
    private final String CHANNEL_ID = "SystemResourceChannel";
    private final IBinder mBinder = new LocalBinder();

    public class LocalBinder extends Binder {
        public LocalBinder() {
        }

        SystemResourceService getService() {
            return SystemResourceService.this;
        }
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        BLog.d(TAG, "onBind()");
        return this.mBinder;
    }

    @Override // android.app.Service
    public void onCreate() {
        BLog.setLogLevel$13462e();
        BLog.d(TAG, "onCreate()");
        markAsForegroundService();
        registerReceivers();
    }

    @Override // android.app.Service
    public void onDestroy() {
        BLog.d(TAG, "onDestroy()");
        unregisterReceivers();
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        BLog.d(TAG, "onStartCommand()");
        return 2;
    }

    @TargetApi(26)
    private Notification.Builder createNotificationBuilder() {
        if (Build.VERSION.SDK_INT >= 26) {
            return new Notification.Builder(this, "SystemResourceChannel");
        }
        return new Notification.Builder(this);
    }

    @TargetApi(26)
    private void registerDefaultNotificationChannel() {
        NotificationChannel notificationChannel = new NotificationChannel("SystemResourceChannel", "SystemResource alerts", 2);
        notificationChannel.enableVibration(false);
        notificationChannel.enableLights(false);
        NotificationManager notificationManager = (NotificationManager) getSystemService(NotificationManager.class);
        if (notificationManager != null) {
            notificationManager.createNotificationChannel(notificationChannel);
        }
    }

    private void markAsForegroundService() {
        if (Build.VERSION.SDK_INT >= 26) {
            registerDefaultNotificationChannel();
        }
        Notification.Builder ticker = createNotificationBuilder().setContentTitle("Running SystemResource service in background").setVisibility(1).setTicker("SystemResource service enabled");
        if (Build.VERSION.SDK_INT < 26) {
            ticker = ticker.setDefaults(0).setPriority(-1);
        }
        startForeground(1, ticker.build());
    }

    private void registerReceivers() {
        SystemResourceReceiver.registerReceiver(this);
    }

    private void unregisterReceivers() {
        SystemResourceReceiver.unregisterReceiver(this);
    }
}
