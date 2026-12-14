package com.oculus.trex;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;

/* loaded from: classes.dex */
public class TRexUtils {
    private static final String TAG = "TREX";

    public static Context createPluginPackageContext(Context ctx, String pluginPackageName) {
        try {
            Context pluginContext = ctx.createPackageContext(pluginPackageName, 3);
            return pluginContext;
        } catch (PackageManager.NameNotFoundException e) {
            Log.d(TAG, "createPluginPackageContext: " + pluginPackageName + " not found.");
            return null;
        } catch (SecurityException e2) {
            Log.e(TAG, "createPluginPackageContext: Security exception for " + pluginPackageName);
            return null;
        }
    }

    public static boolean isPackageAllowed(Context ctx, String pluginPackageName) {
        return PackageVerifier.isPackageAllowed(ctx, pluginPackageName);
    }

    public static boolean isPackageInstalled(Context ctx, String pluginPackageName) {
        PackageManager pm = ctx.getPackageManager();
        try {
            pm.getPackageInfo(pluginPackageName, 0);
            return true;
        } catch (PackageManager.NameNotFoundException e) {
            return false;
        }
    }
}
