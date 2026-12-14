package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.C0Qz;
import X.C0Sc;

/* loaded from: classes.dex */
public class Connectivity {
    public static C0Qz sConnectivityHandler;
    public static boolean sInitialized;

    public static native void nativeInitialize();

    public static synchronized void ensureInitialized() {
        synchronized (Connectivity.class) {
            throw AnonymousClass000.A0Z("Connectivity is not initialized");
        }
    }

    public static synchronized int getDgwState() {
        synchronized (Connectivity.class) {
            ensureInitialized();
            throw null;
        }
    }

    public static synchronized int getMqttState() {
        synchronized (Connectivity.class) {
            ensureInitialized();
            throw null;
        }
    }

    public static synchronized int getNetworkState() {
        synchronized (Connectivity.class) {
            ensureInitialized();
            throw null;
        }
    }

    public static synchronized boolean initialize(C0Qz c0Qz) {
        boolean z;
        synchronized (Connectivity.class) {
            android.os.Trace.beginSection("Connectivity.initialize");
            try {
                if (sInitialized) {
                    z = false;
                } else {
                    sConnectivityHandler = c0Qz;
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
}
