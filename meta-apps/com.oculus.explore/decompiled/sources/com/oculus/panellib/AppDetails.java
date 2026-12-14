package com.oculus.panellib;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Log;

/* loaded from: classes.dex */
public class AppDetails {
    private static final String TAG = "AppDetails";
    public final boolean isInstalled;
    public final Bundle metaData;
    public final int versionCode;
    public final String versionName;

    private AppDetails(boolean z, Bundle bundle, int i, String str) {
        this.isInstalled = z;
        this.metaData = bundle;
        this.versionCode = i;
        this.versionName = str;
    }

    private static AppDetails get(Context context, String str, boolean z) {
        int i;
        int i2;
        boolean z2;
        int i3;
        Bundle bundle;
        String str2 = "0.0";
        boolean z3 = false;
        Bundle bundle2 = null;
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, z ? 128 : 0);
            z2 = true;
            if (z) {
                try {
                    ApplicationInfo applicationInfo = packageInfo.applicationInfo;
                    if (applicationInfo != null) {
                        bundle = applicationInfo.metaData;
                    } else {
                        bundle = new Bundle();
                    }
                    bundle2 = bundle;
                } catch (PackageManager.NameNotFoundException unused) {
                    i2 = 0;
                    z3 = true;
                    z2 = z3;
                    i3 = i2;
                    return new AppDetails(z2, bundle2, i3, str2);
                } catch (RuntimeException e) {
                    e = e;
                    i = 0;
                    z3 = true;
                    Log.e(TAG, "Failed to look up package: '" + str + "'", e);
                    z2 = z3;
                    i3 = i;
                    return new AppDetails(z2, bundle2, i3, str2);
                }
            }
            i3 = packageInfo.versionCode;
            try {
                str2 = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException unused2) {
                i2 = i3;
                z3 = true;
                z2 = z3;
                i3 = i2;
                return new AppDetails(z2, bundle2, i3, str2);
            } catch (RuntimeException e2) {
                e = e2;
                i = i3;
                z3 = true;
                Log.e(TAG, "Failed to look up package: '" + str + "'", e);
                z2 = z3;
                i3 = i;
                return new AppDetails(z2, bundle2, i3, str2);
            }
        } catch (PackageManager.NameNotFoundException unused3) {
            i2 = 0;
        } catch (RuntimeException e3) {
            e = e3;
            i = 0;
        }
        return new AppDetails(z2, bundle2, i3, str2);
    }

    public static AppDetails get(Context context, String str) {
        return get(context, str, false);
    }

    public static AppDetails getWithMetaData(Context context, String str) {
        return get(context, str, true);
    }
}
