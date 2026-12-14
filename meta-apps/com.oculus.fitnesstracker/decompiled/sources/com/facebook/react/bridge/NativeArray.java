package com.facebook.react.bridge;

import X.C06620fp;
import X.InterfaceC06590fh;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class NativeArray implements InterfaceC06590fh {
    public HybridData mHybridData;

    public native String toString();

    public NativeArray(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    static {
        C06620fp.A00();
    }
}
