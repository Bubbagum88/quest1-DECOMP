package com.oculus.device;

import android.content.Context;
import android.os.Trace;
import com.oculus.common.build.BuildConfig;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.panellib.AppDetails;
import com.oculus.panellib.SystemProperties;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class NetworkHeaders {
    private static String sUserAgent;

    private NetworkHeaders() {
    }

    public static void init(Context context, String str) {
        try {
            Trace.beginSection("NetworkHeaders.init");
            String packageName = context.getPackageName();
            AppDetails appDetails = AppDetails.get(context, packageName);
            sUserAgent = new UserAgentBuilder(context).setHttpAgent(System.getProperty("http.agent")).setAppName(str).setAppVersion(appDetails.versionName).setBuildVersion(String.valueOf(appDetails.versionCode)).setLocale(DeviceEnvironmentLib.getDeviceLocale(context)).setPackageName(packageName).build();
        } finally {
            Trace.endSection();
        }
    }

    static void reset() {
        sUserAgent = null;
    }

    public static String getUserAgent() {
        String str = sUserAgent;
        if (str != null) {
            return str;
        }
        throw new RuntimeException("You must call init before calling NetworkHeaders.getUserAgent.");
    }

    public static Map<String, String> getHeaderMap(Context context) {
        HashMap hashMap = new HashMap();
        hashMap.put("Accept-Language", DeviceEnvironmentLib.getDeviceLocale(context));
        hashMap.put("User-Agent", getUserAgent());
        hashMap.put("X-ANDROID-ID", DeviceEnvironmentLib.getDeviceId(context));
        hashMap.put("X-Build-Model", DeviceEnvironmentLib.getDeviceName());
        hashMap.put("X-Build-Number", String.valueOf(AppDetails.get(context, context.getPackageName()).versionCode));
        hashMap.put("X-Build-Version-Incremental", SystemProperties.getString("ro.build.version.incremental", BuildConfig.PROVIDER_SUFFIX));
        hashMap.put("X-OC-Selected-Headset-Serial", DeviceEnvironmentLib.getDeviceSerial());
        hashMap.put("X-OC-VrShell-Build-Name", AppDetails.get(context, "com.oculus.vrshell").versionName);
        return hashMap;
    }
}
