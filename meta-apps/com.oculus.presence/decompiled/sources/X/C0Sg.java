package X;

import android.app.Activity;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.graphics.Point;
import android.os.Build;
import android.telephony.TelephonyManager;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.WindowManager;
import com.facebook.msys.mci.AppInfo;
import com.oculus.http.useragent.UserAgentBuilder;
import java.util.Locale;

/* renamed from: X.0Sg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Sg {
    public static String A00(Context context, AppInfo appInfo) {
        boolean z;
        String str = "unknown";
        String str2 = "0";
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(context.getPackageName(), 0);
            str = packageInfo.versionName;
            str2 = Integer.toString(packageInfo.versionCode);
        } catch (PackageManager.NameNotFoundException e) {
            Log.e("UserAgent", "Error retrieving package info for user agent string", e);
        } catch (RuntimeException e2) {
            Log.e("UserAgent", "RuntimeException while retrieving package info", e2);
        }
        StringBuilder A0o = AnonymousClass000.A0o("[");
        String nonHumanReadableAppName = appInfo.getNonHumanReadableAppName();
        DisplayMetrics A0B = AnonymousClass003.A0B(context);
        Point point = new Point(A0B.widthPixels, A0B.heightPixels);
        if (Build.VERSION.SDK_INT < 31 || !(context instanceof Activity)) {
            Log.w("UserAgent", "Can't get window manager from a non UI context. Are you passing in a UI context?");
        } else {
            WindowManager windowManager = (WindowManager) context.getSystemService("window");
            if (windowManager != null && windowManager.getDefaultDisplay() != null) {
                windowManager.getDefaultDisplay().getSize(point);
            }
        }
        StringBuilder A0o2 = AnonymousClass000.A0o("{density=");
        A0o2.append(A0B.density);
        A0o2.append(",width=");
        A0o2.append(point.x);
        A0o2.append(",height=");
        A0o2.append(point.y);
        A0o.append(String.format(null, "%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;", UserAgentBuilder.FB_APP_NAME, nonHumanReadableAppName, UserAgentBuilder.FB_APP_VERSION, str, UserAgentBuilder.FB_BUILD_VERSION, str2, "FBDM", A01(AnonymousClass000.A0k("}", A0o2)), UserAgentBuilder.FB_LOCALE, A01(Locale.getDefault().toString())));
        TelephonyManager telephonyManager = (TelephonyManager) context.getSystemService("phone");
        String A01 = A01(telephonyManager != null ? telephonyManager.getNetworkOperatorName() : "");
        String A012 = A01(Build.MANUFACTURER);
        String A013 = A01(Build.BRAND);
        String packageName = context.getPackageName();
        String A014 = A01(Build.MODEL);
        String A015 = A01(Build.VERSION.RELEASE);
        try {
            z = context.getPackageManager().hasSystemFeature("android.hardware.ram.low");
        } catch (Exception unused) {
            z = false;
        }
        A0o.append(String.format(null, "%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;", UserAgentBuilder.FB_CARRIER, A01, UserAgentBuilder.FB_MANUFACTURER, A012, UserAgentBuilder.FB_BRAND, A013, UserAgentBuilder.FB_PACKAGE_NAME, packageName, UserAgentBuilder.FB_DEVICE, A014, UserAgentBuilder.FB_SYSTEM_VERSION, A015, "FBLR", A01(z ? "1" : "0")));
        A0o.append(String.format(null, "%s/%s:%s;", UserAgentBuilder.FB_CPU_ABI, A01(Build.CPU_ABI), A01(Build.CPU_ABI2)));
        return AnonymousClass000.A0l(A0o, ']');
    }

    public static String A01(String str) {
        String str2;
        String str3;
        if (str != null) {
            int length = str.length();
            StringBuilder A0V = AnonymousClass003.A0V(length);
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (charAt == '&') {
                    str3 = "&amp;";
                } else if (charAt < ' ' || charAt > '~') {
                    A0V.append("&#");
                    A0V.append(Integer.toString(charAt));
                    str3 = ";";
                } else {
                    A0V.append(charAt);
                }
                A0V.append(str3);
            }
            str2 = A0V.toString();
        } else {
            str2 = "";
        }
        return str2.replace("/", "-").replace(";", "-");
    }
}
