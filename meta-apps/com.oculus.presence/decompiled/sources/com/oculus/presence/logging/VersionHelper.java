package com.oculus.presence.logging;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import java.util.Map;
import java.util.Objects;

/* loaded from: classes.dex */
public class VersionHelper {
    public static final String PRESENCE_SERVICE_PACKAGE = "com.oculus.presence";
    public static final String SOCIAL_PLATFORM_PACKAGE = "com.oculus.socialplatform";
    public static Context mContext;
    public static boolean mInitialized;
    public static final Map mPackageVersions = AnonymousClass001.A11();

    public class VersionInfo {
        public Long mVersionCode;
        public String mVersionName;

        public VersionInfo(PackageInfo packageInfo) {
            this.mVersionName = packageInfo.versionName;
            this.mVersionCode = Long.valueOf(packageInfo.getLongVersionCode());
        }
    }

    public static synchronized void A00(Context context) {
        synchronized (VersionHelper.class) {
            if (!mInitialized) {
                mContext = context;
                A01("com.oculus.presence");
                A01("com.oculus.socialplatform");
                mInitialized = true;
            }
        }
    }

    public static void A01(String str) {
        VersionInfo versionInfo;
        Map map = mPackageVersions;
        if (map.containsKey(str)) {
            return;
        }
        Objects.requireNonNull(mContext, "VersionHelper.init() must be called first");
        PackageManager packageManager = mContext.getPackageManager();
        if (packageManager != null) {
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(str, 0);
                if (packageInfo != null) {
                    versionInfo = new VersionInfo(packageInfo);
                    map.put(str, versionInfo);
                }
            } catch (PackageManager.NameNotFoundException e) {
                throw AnonymousClass002.A0o("Package not found for provided context.", e);
            }
        }
        versionInfo = null;
        map.put(str, versionInfo);
    }
}
