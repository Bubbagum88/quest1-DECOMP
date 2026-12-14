package com.facebook.errorreporting.lacrima.common;

import X.AnonymousClass002;
import X.C0Ki;
import android.util.Base64;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.Set;
import java.util.zip.GZIPOutputStream;

/* loaded from: classes.dex */
public class ReportFieldBase {
    public static final String TAG = "lacrima";
    public static final String UTF_8 = "UTF-8";
    public static final Set sNoConsentNeeded = AnonymousClass002.A0w();
    public final String mName;
    public final boolean mRequiresConsent;

    public static String compressBase64(String str) {
        String str2 = null;
        if (str != null && str.length() != 0) {
            try {
                byte[] bytes = str.getBytes("UTF-8");
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(byteArrayOutputStream);
                gZIPOutputStream.write(bytes);
                gZIPOutputStream.close();
                str2 = Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2);
                return str2;
            } catch (IOException e) {
                C0Ki.A05("lacrima", "Failed to compress string", e);
            }
        }
        return str2;
    }

    public static String getUnmarkedKey(String str) {
        return str;
    }

    public static int getOrder(String str) {
        if (sNoConsentNeeded.contains(str)) {
            return 1;
        }
        if (str.startsWith("java_") || str.startsWith("anr_") || str.startsWith("cause") || str.startsWith("sigquit") || str.startsWith("soft_error_")) {
            return 3;
        }
        if (str.startsWith("time_apply_")) {
            return 50;
        }
        if (str.startsWith("last_on_pause_") || str.startsWith("night") || str.startsWith("oom_") || str.startsWith("system_") || str.startsWith("exit_") || str.startsWith("lmk_") || str.startsWith("mem_") || str.startsWith("rss_")) {
            return 4;
        }
        if (str.startsWith("battery_") || str.startsWith("lifecycle_")) {
            return 5;
        }
        return str.startsWith("logcat") ? 6 : 100;
    }

    public static boolean requiresConsent(String str) {
        return !sNoConsentNeeded.contains(str);
    }

    public ReportFieldBase(String str, boolean z) {
        this.mName = str;
        this.mRequiresConsent = z;
        if (z) {
            return;
        }
        sNoConsentNeeded.add(str);
    }

    public String getName() {
        return this.mName;
    }

    public boolean isRequiresConsent() {
        return this.mRequiresConsent;
    }

    public String toString() {
        return this.mName;
    }

    public ReportFieldBase(String str) {
        this(str, true);
    }
}
