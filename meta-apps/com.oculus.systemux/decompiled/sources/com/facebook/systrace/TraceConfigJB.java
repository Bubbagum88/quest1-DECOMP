package com.facebook.systrace;

import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class TraceConfigJB {
    private static volatile Boolean sIsTracing;

    static {
        SystemPropertiesInternal.addChangeCallback(new Runnable() { // from class: com.facebook.systrace.TraceConfigJB.1
            @Override // java.lang.Runnable
            public void run() {
                TraceConfigJB.cacheEnabledTags();
            }
        });
        sIsTracing = null;
    }

    private TraceConfigJB() {
    }

    public static boolean isTracing() {
        if (sIsTracing == null) {
            cacheEnabledTags();
        }
        return sIsTracing.booleanValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void cacheEnabledTags() {
        String str = SystemPropertiesInternal.get("debug.atrace.app_cmdlines");
        if (str.length() == 0) {
            sIsTracing = false;
            return;
        }
        String[] strArrSplit = str.split(",");
        String myCommandLine = SystraceEnabledDetector.getMyCommandLine();
        for (String str2 : strArrSplit) {
            if (myCommandLine.equals(str2)) {
                sIsTracing = true;
                return;
            }
        }
        sIsTracing = false;
    }
}
