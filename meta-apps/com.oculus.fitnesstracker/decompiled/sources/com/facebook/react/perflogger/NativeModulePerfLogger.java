package com.facebook.react.perflogger;

import X.AnonymousClass000;
import X.C05600dP;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class NativeModulePerfLogger {
    public static volatile boolean sIsSoLibraryLoaded;
    public final HybridData mHybridData;

    public NativeModulePerfLogger() {
        synchronized (this) {
        }
        synchronized (NativeModulePerfLogger.class) {
            if (!sIsSoLibraryLoaded) {
                C05600dP.A02("reactperfloggerjni");
                sIsSoLibraryLoaded = true;
            }
        }
        throw AnonymousClass000.A0I("initHybrid");
    }
}
