package com.facebook.acra.util;

import android.os.Build;
import android.os.Process;
import com.oculus.appmanager.info.ApkUpdateStorage;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0LP;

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
            if (C04780kz.A1a("/system/app/Superuser.apk")) {
                return "yes";
            }
        } catch (Exception e) {
            C0LP.A0N(LOG_TAG, "Failed to find Superuser.pak", e);
        }
        Map<String, String> map = System.getenv();
        if (map == null) {
            return "no";
        }
        for (String str2 : map.get("PATH").split(ApkUpdateStorage.LIST_DELIMITER)) {
            try {
            } catch (Exception e2) {
                C0LP.A0N(LOG_TAG, "Failed to find su binary in the PATH", e2);
            }
            if (C04780kz.A1a(AnonymousClass008.A06(str2, "/su"))) {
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
            AnonymousClass000.A17(objArr, 0, System.currentTimeMillis());
            AnonymousClass000.A17(objArr, 1, System.nanoTime());
            AnonymousClass000.A16(objArr, Process.myTid(), 2);
            return UUID.nameUUIDFromBytes(String.format("%s-%s-%s", objArr).getBytes());
        }
    }
}
