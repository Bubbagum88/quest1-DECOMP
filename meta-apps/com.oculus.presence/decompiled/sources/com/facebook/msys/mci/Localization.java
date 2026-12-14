package com.facebook.msys.mci;

import X.AnonymousClass001;
import X.C0QB;
import X.C0QC;
import X.C0Sc;

/* loaded from: classes.dex */
public class Localization {
    public static final String TAG = "Localization";
    public static C0QB sLocalizedStringProvider;
    public static C0QC sLocalizedStringResolver;

    public static native void nativeInitialize();

    public static String getLocalizedString(String str, String str2, String[] strArr) {
        throw AnonymousClass001.A0l("getLocalizedString");
    }

    public static synchronized boolean initialize(C0QB c0qb, C0QC c0qc) {
        synchronized (Localization.class) {
            android.os.Trace.beginSection("Localization.initialize");
            try {
                nativeInitialize();
                sLocalizedStringProvider = c0qb;
                sLocalizedStringResolver = c0qc;
            } finally {
                android.os.Trace.endSection();
            }
        }
        return true;
    }

    static {
        C0Sc.A00();
    }

    public static String getLocalizedStringV2(long j, Object[] objArr) {
        return null;
    }
}
