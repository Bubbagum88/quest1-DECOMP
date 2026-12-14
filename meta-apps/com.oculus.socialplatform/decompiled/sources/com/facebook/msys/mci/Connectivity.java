package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Connectivity {
    @DoNotStrip
    public static native void nativeInitialize();

    public static synchronized void ensureInitialized() {
        synchronized (Connectivity.class) {
            throw AnonymousClass001.A0N("Connectivity is not initialized");
        }
    }

    @DoNotStrip
    public static synchronized int getDgwState() {
        synchronized (Connectivity.class) {
            ensureInitialized();
            throw null;
        }
    }

    @DoNotStrip
    public static synchronized int getMqttState() {
        synchronized (Connectivity.class) {
            ensureInitialized();
            throw null;
        }
    }

    @DoNotStrip
    public static synchronized int getNetworkState() {
        synchronized (Connectivity.class) {
            ensureInitialized();
            throw null;
        }
    }

    static {
        C1Ql.A00();
    }
}
