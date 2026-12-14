package com.facebook.acra.util;

import android.os.Build;
import android.os.Process;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class CrashTimeDataCollectorHelper {
    public static final String LOG_TAG = "ACRA";
    public static final String TIME_STAMP_FORMAT = "yyyy-MM-dd'T'HH:mm:ss.000ZZZZZ";

    public static String formatTimestamp(long j) {
        return new SimpleDateFormat(TIME_STAMP_FORMAT, Locale.US).format(new Date(j));
    }

    public static String getJailStatus() {
        String str = Build.TAGS;
        if (str != null && str.contains("test-keys")) {
            return "yes";
        }
        try {
            if (C1Ge.A0X("/system/app/Superuser.apk").exists()) {
                return "yes";
            }
        } catch (Exception e) {
            C0P1.A05("ACRA", "Failed to find Superuser.pak", e);
        }
        Map<String, String> map = System.getenv();
        if (map == null) {
            return "no";
        }
        for (String str2 : C1Gf.A0O("PATH", map).split(":")) {
            try {
            } catch (Exception e2) {
                C0P1.A05("ACRA", "Failed to find su binary in the PATH", e2);
            }
            if (C1Ge.A0X(C03K.A05(str2, "/su")).exists()) {
                return "yes";
            }
        }
        return "no";
    }

    public static String formatAppInstallTime(long j) {
        return formatTimestamp(j);
    }

    public static String formatAppUpgradeTime(long j) {
        return formatTimestamp(j);
    }

    public static UUID generateReportUuid() {
        try {
            return UUID.randomUUID();
        } catch (Throwable unused) {
            return UUID.nameUUIDFromBytes(String.format("%s-%s-%s", C1Gd.A1a(C1Gf.A0E(), Long.valueOf(System.nanoTime()), Process.myTid())).getBytes());
        }
    }
}
