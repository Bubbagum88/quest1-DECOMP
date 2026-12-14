package com.oculus.notification_proxy;

import android.app.ActivityManager;
import android.app.Application;
import android.content.ComponentName;
import android.content.IntentFilter;
import android.os.BatteryManager;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;

/* loaded from: classes.dex */
public class NotificationProxyApplication extends Application {
    private static final String ACTION_SEND_NOTIFICATION = "com.oculus.notification_proxy.SEND_NOTIFICATION";
    private BatteryReceiver mBatteryReceiver;
    private ControllerNotifications mControllerNotifications;
    private OculusNotificationListenerService mListener;
    private NotificationProxyBinder mNotificationProxyBinder;
    private VrPowerManagerClient mPowerManagerClient;
    private VolumeNotifications mVolumeNotifications;
    private static final String TAG = "NotificationProxyApplication";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private final NotificationBuilder mNotificationBuilder = new NotificationBuilder();
    private final ConnectivityEventReceiver mConnectivityEventReceiver = new ConnectivityEventReceiver(this.mNotificationBuilder);
    private final SendNotificationBroadcastReceiver mSendNotificationReceiver = new SendNotificationBroadcastReceiver(this.mNotificationBuilder);

    @Override // android.app.Application
    public void onCreate() {
        boolean z = getResources().getBoolean(R.bool.config_checkControllerNotification);
        if (DEBUG) {
            Log.i(TAG, "CheckController is " + z);
        }
        this.mNotificationBuilder.setup(this);
        this.mListener = new OculusNotificationListenerService(this);
        try {
            this.mListener.registerAsSystemService(this, new ComponentName(getPackageName(), getClass().getCanonicalName()), ActivityManager.getCurrentUser());
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to register a notification listener", e);
        }
        this.mConnectivityEventReceiver.register(this);
        this.mBatteryReceiver = new BatteryReceiver(this, this.mNotificationBuilder, new BatteryManager());
        this.mBatteryReceiver.register();
        if (z) {
            Log.i(TAG, "Registering for Controller Notifications");
            this.mControllerNotifications = new ControllerNotifications(this, this.mNotificationBuilder);
        } else {
            Log.i(TAG, "NOT Registering for Controller Notifications");
        }
        this.mNotificationProxyBinder = new NotificationProxyBinder(this, this.mNotificationBuilder, this.mControllerNotifications);
        ServiceManager.addService("notificationProxy", this.mNotificationProxyBinder);
        try {
            this.mVolumeNotifications = new VolumeNotifications(this, this.mNotificationBuilder);
        } catch (RemoteException unused) {
            Log.d(TAG, "AudioManager not initialized");
        }
        this.mPowerManagerClient = new VrPowerManagerClient();
        this.mPowerManagerClient.addCallback(this.mBatteryReceiver);
        if (z) {
            this.mPowerManagerClient.addCallback(this.mControllerNotifications);
        }
        registerReceiver(this.mSendNotificationReceiver, new IntentFilter(ACTION_SEND_NOTIFICATION));
    }
}
