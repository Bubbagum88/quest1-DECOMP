package com.facebook.msys.mci;

import X.C0Sc;

/* loaded from: classes.dex */
public class JsonSerialization {
    public static boolean sInitialized;

    public static native void nativeInitialize();

    public static synchronized boolean initialize() {
        boolean z;
        synchronized (JsonSerialization.class) {
            android.os.Trace.beginSection("JsonSerialization.initialize");
            try {
                if (sInitialized) {
                    z = false;
                } else {
                    nativeInitialize();
                    z = true;
                    sInitialized = true;
                }
            } finally {
                android.os.Trace.endSection();
            }
        }
        return z;
    }

    static {
        C0Sc.A00();
    }

    public static boolean isMCPEnabledForJsonSerialization() {
        return false;
    }
}
