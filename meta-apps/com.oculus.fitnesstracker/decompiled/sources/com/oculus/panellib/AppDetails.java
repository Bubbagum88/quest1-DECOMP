package com.oculus.panellib;

import X.C000200j;
import X.C06920gn;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Log;

/* loaded from: classes2.dex */
public class AppDetails {
    public static final String TAG = "AppDetails";
    public final boolean isInstalled;
    public final Bundle metaData;
    public final int versionCode;
    public final String versionName;

    public static AppDetails getWithMetaData(Context context, String str) {
        return get(context, str, true);
    }

    public static AppDetails get(Context context, String str, boolean z) {
        int i;
        String str2 = "0.0";
        boolean z2 = false;
        Bundle bundle = null;
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, z ? 128 : 0);
            z2 = true;
            if (z) {
                ApplicationInfo applicationInfo = packageInfo.applicationInfo;
                bundle = applicationInfo != null ? applicationInfo.metaData : C06920gn.A0G();
            }
            i = packageInfo.versionCode;
            try {
                str2 = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException unused) {
            } catch (RuntimeException e) {
                e = e;
                Log.e(TAG, C000200j.A0H("Failed to look up package: '", str, "'"), e);
            }
        } catch (PackageManager.NameNotFoundException unused2) {
            i = 0;
        } catch (RuntimeException e2) {
            e = e2;
            i = 0;
        }
        return new AppDetails(z2, bundle, i, str2);
    }

    public AppDetails(boolean z, Bundle bundle, int i, String str) {
        this.isInstalled = z;
        this.metaData = bundle;
        this.versionCode = i;
        this.versionName = str;
    }

    public static AppDetails get(Context context, String str) {
        return get(context, str, false);
    }
}
