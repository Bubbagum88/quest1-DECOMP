package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes2.dex */
public class NativeRunnable implements Runnable {
    public final HybridData mHybridData;

    @Override // java.lang.Runnable
    public native void run();

    public NativeRunnable(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
