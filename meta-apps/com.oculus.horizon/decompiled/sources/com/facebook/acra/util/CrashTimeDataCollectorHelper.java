package com.facebook.acra.util;

import android.os.Build;
import android.os.Process;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;

/* loaded from: classes.dex */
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
            if (AnonymousClass000.A0D("/system/app/Superuser.apk").exists()) {
                return "yes";
            }
        } catch (Exception e) {
            C0Qr.A0I(LOG_TAG, "Failed to find Superuser.pak", e);
        }
        Map<String, String> map = System.getenv();
        if (map == null) {
            return "no";
        }
        for (String str2 : map.get("PATH").split(":")) {
            try {
            } catch (Exception e2) {
                C0Qr.A0I(LOG_TAG, "Failed to find su binary in the PATH", e2);
            }
            if (AnonymousClass000.A0D(AnonymousClass000.A0U("/su", AnonymousClass000.A0e(str2))).exists()) {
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
            Object[] objArr = new Object[3];
            AnonymousClass000.A1H(objArr, 0, System.currentTimeMillis());
            AnonymousClass000.A1H(objArr, 1, System.nanoTime());
            AnonymousClass000.A1G(objArr, Process.myTid(), 2);
            return UUID.nameUUIDFromBytes(String.format("%s-%s-%s", objArr).getBytes());
        }
    }
}
