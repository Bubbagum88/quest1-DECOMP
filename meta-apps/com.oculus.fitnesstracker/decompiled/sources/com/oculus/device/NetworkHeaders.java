package com.oculus.device;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.content.Context;
import android.os.Build;
import android.os.Trace;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.panellib.AppDetails;
import com.oculus.panellib.SystemProperties;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public class NetworkHeaders {
    public static String sUserAgent;

    public static void reset() {
        sUserAgent = null;
    }

    public static String getUserAgent() {
        String str = sUserAgent;
        if (str != null) {
            return str;
        }
        throw AnonymousClass001.A0I("You must call init before calling NetworkHeaders.getUserAgent.");
    }

    public static void init(Context context, String str) {
        try {
            Trace.beginSection("NetworkHeaders.init");
            String packageName = context.getPackageName();
            AppDetails appDetails = AppDetails.get(context, packageName, false);
            UserAgentBuilder userAgentBuilder = new UserAgentBuilder(context);
            userAgentBuilder.mHttpAgent = System.getProperty("http.agent");
            userAgentBuilder.setAppName(str);
            userAgentBuilder.setAppVersion(appDetails.versionName);
            userAgentBuilder.setBuildVersion(String.valueOf(appDetails.versionCode));
            userAgentBuilder.setLocale(DeviceEnvironmentLib.getDeviceLocale(context));
            userAgentBuilder.setPackageName(packageName);
            sUserAgent = userAgentBuilder.build();
        } finally {
            Trace.endSection();
        }
    }

    public static Map getHeaderMap(Context context) {
        String str;
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("Accept-Language", DeviceEnvironmentLib.getDeviceLocale(context));
        A0j.put("User-Agent", getUserAgent());
        A0j.put("X-ANDROID-ID", DeviceEnvironmentLib.getDeviceId(context));
        A0j.put("X-Build-Model", DeviceEnvironmentLib.getDeviceName());
        A0j.put("X-Build-Number", String.valueOf(AppDetails.get(context, context.getPackageName(), false).versionCode));
        A0j.put("X-Build-Version-Incremental", SystemProperties.getString("ro.build.version.incremental", ""));
        try {
            str = Build.getSerial();
        } catch (SecurityException unused) {
            str = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        }
        A0j.put("X-OC-Selected-Headset-Serial", str);
        A0j.put("X-OC-VrShell-Build-Name", AppDetails.get(context, "com.oculus.vrshell", false).versionName);
        return A0j;
    }
}
