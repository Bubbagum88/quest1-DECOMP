package com.oculus.eyetrackingservice;

import android.R;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.provider.Settings;
import android.util.Log;

/* loaded from: classes.dex */
public class EyeTrackingService extends Service {
    private static final int REQUEST_CODE = 10101;
    private static final String TAG = "EyeTrackingService";

    private static native void nativeInit(Context context, EyeTrackingService eyeTrackingService);

    private static native void nativeShutdown();

    static {
        System.loadLibrary("eyetrackingservice");
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "onCreate");
        if (isDeveloperModeEnabledOnDevice(this)) {
            initForegroundWork();
            nativeInit(getBaseContext(), this);
        } else {
            stopSelf();
        }
        super.onCreate();
        Log.d(TAG, "onCreate - finished");
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        super.onDestroy();
        if (isDeveloperModeEnabledOnDevice(this)) {
            nativeShutdown();
        }
        Log.d(TAG, "onDestroy - finished");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Log.d(TAG, "onStartCommand");
        return 2;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind");
        return null;
    }

    public void stopEyeTrackingService() {
        Log.d(TAG, "stopEyeTrackingService");
        stopSelf();
    }

    private boolean isDeveloperModeEnabledOnDevice(Context context) {
        return Settings.Global.getInt(context.getContentResolver(), "adb_enabled", 0) != 0;
    }

    private void initForegroundWork() {
        NotificationManager notificationManager = (NotificationManager) getSystemService("notification");
        NotificationChannel channel = new NotificationChannel("eyetracking_channel", TAG, 0);
        notificationManager.createNotificationChannel(channel);
        Bundle notificationExtras = new Bundle();
        notificationExtras.putString("oculus_notification_type", "systemdriver_foreground_service");
        Notification notification = new Notification.Builder(this, "eyetracking_channel").setPriority(-1).setSmallIcon(R.drawable.ic_dialog_info).setContentTitle(TAG).setExtras(notificationExtras).build();
        startForeground(1, notification);
    }
}
