package com.oculus.vrapi;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;

/* loaded from: classes.dex */
class DeviceConfigReceiver extends BroadcastReceiver {
    private static final String TAG = "DeviceConfigReceiver";
    public static DeviceConfigReceiver receiver = null;
    public static IntentFilter filter = null;
    private static String DEVICE_CONFIG_CLIENT = "com.oculus.vrapi.DEVICE_CONFIG_CLIENT";
    private static String RELOAD_CONFIG_EXTRA = "com.oculus.vrapi.RELOAD_CONFIG";

    private static native void refreshDeviceConfigParams();

    private static native void refreshDeviceConfigParams2();

    DeviceConfigReceiver() {
    }

    private void processIntent(Intent intent, Context context) {
        boolean shouldReloadConfigs = intent.getBooleanExtra(RELOAD_CONFIG_EXTRA, false);
        if (shouldReloadConfigs) {
            Log.d(TAG, "Reload device config");
            refreshDeviceConfigParams();
            refreshDeviceConfigParams2();
        }
    }

    private static void startReceiver(Context context) {
        Log.d(TAG, "Registering DeviceConfig receiver");
        if (filter == null) {
            filter = new IntentFilter(DEVICE_CONFIG_CLIENT);
        }
        if (receiver == null) {
            receiver = new DeviceConfigReceiver();
        }
        context.registerReceiver(receiver, filter);
    }

    private static void stopReceiver(Context context) {
        Log.d(TAG, "Unregistering DeviceConfig receiver");
        context.unregisterReceiver(receiver);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Log.d(TAG, "Received intent");
        processIntent(intent, context);
    }
}
