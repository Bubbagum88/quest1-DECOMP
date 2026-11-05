package com.oculus.common.settings.permissions;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PermissionsUtil {
    private static final String TAG = LoggingUtil.tag(PermissionsUtil.class);

    public static boolean isPermissionGranted(Context context, String str, String str2) {
        PackageManager packageManager = context.getPackageManager();
        return packageManager != null && packageManager.checkPermission(str, str2) == 0;
    }

    public static List<String> getRequestedPermissionsForApp(Context context, String str) throws PackageManager.NameNotFoundException {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            Log.w(TAG, "PackageManager is empty");
            return new ArrayList();
        }
        try {
            PackageInfo packageInfo = packageManager.getPackageInfo(str, 4096);
            if (packageInfo.requestedPermissions != null) {
                return Arrays.asList(packageInfo.requestedPermissions);
            }
            Log.e(TAG, "Failed to get requested permission info for " + str);
            return new ArrayList();
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Failed to get package info for " + str, e);
            return new ArrayList();
        }
    }
}
