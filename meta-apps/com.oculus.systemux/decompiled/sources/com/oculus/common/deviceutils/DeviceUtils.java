package com.oculus.common.deviceutils;

import android.app.admin.DevicePolicyManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageManager;
import android.net.ConnectivityManager;
import android.net.wifi.WifiManager;
import android.os.UserManager;
import android.provider.Settings;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.EntitlementOrigin;
import com.oculus.os.q4b.DeviceAdmin;

/* loaded from: classes.dex */
public final class DeviceUtils {
    private static final String TAG = LoggingUtil.tag(DeviceUtils.class);

    public static boolean isADBEnabled(Context context) {
        return Settings.Secure.getInt(context.getContentResolver(), "adb_enabled", 0) == 1;
    }

    public static boolean isWifiConnected(Context context) {
        return ((WifiManager) context.getApplicationContext().getSystemService("wifi")).isWifiEnabled() && ((ConnectivityManager) context.getSystemService("connectivity")).getActiveNetwork() != null;
    }

    public static String getSysUXVersionName(Context context) {
        try {
            return context.getPackageManager().getPackageInfo("com.oculus.systemux", 0).versionName;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Unable to find package version", e);
            return "Unknown";
        }
    }

    public static Integer getSysUXVersionCode(Context context) {
        try {
            return Integer.valueOf(context.getPackageManager().getPackageInfo("com.oculus.systemux", 0).versionCode);
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Unable to find package version", e);
            return null;
        }
    }

    public static boolean isDeviceQ4BManaged(Context context) {
        return new DeviceAdmin(context).hasDeviceOwner();
    }

    public static boolean isQ4BDevice1P(Context context) {
        return new DeviceAdmin(context).hasOculusDeviceOwner();
    }

    @Nullable
    public static String getQ4BDeviceOwnerPackageName(Context context) {
        ComponentName currentDeviceOwnerApp = new DeviceAdmin(context).getCurrentDeviceOwnerApp();
        if (currentDeviceOwnerApp == null) {
            return null;
        }
        return currentDeviceOwnerApp.getPackageName();
    }

    public static boolean hasUserRestriction(Context context, String str) {
        UserManager userManager = (UserManager) context.getSystemService("user");
        if (userManager == null) {
            return false;
        }
        return userManager.hasUserRestriction(str);
    }

    public static boolean shouldBlockUninstall(Context context, String str, EntitlementOrigin entitlementOrigin) {
        DeviceAdmin deviceAdmin = new DeviceAdmin(context);
        if (!deviceAdmin.hasDeviceOwner()) {
            return false;
        }
        if (str.equals(getQ4BDeviceOwnerPackageName(context))) {
            return true;
        }
        if (entitlementOrigin == EntitlementOrigin.Q4B_REMOTE_CONFIG && deviceAdmin.hasOculusDeviceOwner()) {
            return true;
        }
        DevicePolicyManager devicePolicyManager = (DevicePolicyManager) context.getSystemService("device_policy");
        if (devicePolicyManager == null) {
            return false;
        }
        return devicePolicyManager.isUninstallBlocked(null, str);
    }
}
