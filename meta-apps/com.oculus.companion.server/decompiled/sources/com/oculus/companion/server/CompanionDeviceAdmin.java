package com.oculus.companion.server;

import android.app.admin.DeviceAdminReceiver;
import android.app.admin.DevicePolicyManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.UserHandle;
import android.os.storage.StorageManager;
import android.util.Log;

/* loaded from: classes.dex */
public final class CompanionDeviceAdmin {
    private static final String TAG = "CompanionDeviceAdmin";

    public static void setActive(Context context) {
        DevicePolicyManager devicePolicyManager = (DevicePolicyManager) context.getSystemService("device_policy");
        ComponentName componentName = new ComponentName(CompanionDeviceAdminReceiver.class.getPackage().getName(), CompanionDeviceAdminReceiver.class.getName());
        if (devicePolicyManager.isAdminActive(componentName)) {
            return;
        }
        Log.i(TAG, "Activating admin...");
        devicePolicyManager.setActiveAdmin(componentName, false);
    }

    public static void wipeData(Context context) {
        DevicePolicyManager devicePolicyManager = (DevicePolicyManager) context.getSystemService("device_policy");
        try {
            ((StorageManager) context.getSystemService(StorageManager.class)).destroyUserKey(UserHandle.getCallingUserId());
            devicePolicyManager.wipeData(0);
        } catch (Exception e) {
            Log.e(TAG, "Failed to wipe data: " + e.getMessage());
            e.printStackTrace();
        }
    }

    public static class CompanionDeviceAdminReceiver extends DeviceAdminReceiver {
        @Override // android.app.admin.DeviceAdminReceiver, android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (intent.getAction() == "android.app.action.DEVICE_ADMIN_DISABLE_REQUESTED") {
                abortBroadcast();
                Log.e(CompanionDeviceAdmin.TAG, "Logging out not supported");
            }
            super.onReceive(context, intent);
        }

        @Override // android.app.admin.DeviceAdminReceiver
        public CharSequence onDisableRequested(Context context, Intent intent) {
            return context.getString(R.string.admin_receiver_status_disable_warning);
        }
    }
}
