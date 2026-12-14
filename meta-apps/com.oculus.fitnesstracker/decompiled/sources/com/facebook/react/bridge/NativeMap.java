package com.facebook.react.bridge;

import X.C06620fp;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class NativeMap {
    public HybridData mHybridData;

    public native String toString();

    public NativeMap(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    static {
        C06620fp.A00();
    }
}
