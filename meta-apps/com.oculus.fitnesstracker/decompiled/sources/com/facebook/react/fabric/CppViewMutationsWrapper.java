package com.facebook.react.fabric;

import X.C00c;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class CppViewMutationsWrapper {
    public final HybridData mHybridData = initHybrid();

    public static native HybridData initHybrid();

    public native void runCppViewMutations();

    static {
        C00c.A00();
    }
}
