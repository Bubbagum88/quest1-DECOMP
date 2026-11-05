package com.oculus.common.appversionutil;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import androidx.annotation.Nullable;
import com.google.common.base.Function;
import com.google.common.base.Predicates;
import com.google.common.collect.Iterables;
import com.google.common.collect.Lists;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.List;
import java.util.Objects;

/* loaded from: classes.dex */
public final class AppVersionUtil {
    private static final String TAG = LoggingUtil.tag(AppVersionUtil.class);

    public static class OSVersionInfo {
        public String branch;
        public String buildFingerprint;
        public String buildVersion;
    }

    public static List<AppVersionInfo> getAppVersions(final Context context, List<String> list) {
        List<AppVersionInfo> listTransform = Lists.transform(list, new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$AppVersionUtil$OXhnwT0e9X4FMmMRtBbwUhYOyto
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                return AppVersionUtil.getAppVersion(context, (String) obj);
            }
        });
        Iterables.removeIf(listTransform, Predicates.isNull());
        return listTransform;
    }

    @Nullable
    public static AppVersionInfo getAppVersion(Context context, String str) throws PackageManager.NameNotFoundException {
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                return null;
            }
            PackageInfo packageInfo = packageManager.getPackageInfo(str, 0);
            AppVersionInfo appVersionInfo = new AppVersionInfo();
            appVersionInfo.packageName = str;
            appVersionInfo.versionName = packageInfo.versionName;
            appVersionInfo.versionCode = packageInfo.versionCode;
            return appVersionInfo;
        } catch (Exception e) {
            Log.d(TAG, "Exception while trying to fetch package " + str, e);
            return null;
        }
    }

    public static OSVersionInfo getOSVersion() {
        OSVersionInfo oSVersionInfo = new OSVersionInfo();
        oSVersionInfo.buildVersion = AndroidSystemProperties.getSystemPropertyString("ro.build.version.incremental", "");
        oSVersionInfo.buildFingerprint = AndroidSystemProperties.getSystemPropertyString("ro.build.fingerprint", "");
        oSVersionInfo.branch = AndroidSystemProperties.getSystemPropertyString("ro.build.branch", "");
        return oSVersionInfo;
    }

    public static class AppVersionInfo {
        public String packageName;
        public int versionCode;
        public String versionName;

        public int hashCode() {
            return Objects.hash(this.packageName, this.versionName, Integer.valueOf(this.versionCode));
        }
    }
}
