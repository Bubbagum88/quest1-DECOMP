package com.facebook.react.fabric;

import X.C00c;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class CppComponentRegistry {
    public final HybridData mHybridData;

    public static native HybridData initHybrid();

    public CppComponentRegistry(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    static {
        C00c.A00();
    }
}
