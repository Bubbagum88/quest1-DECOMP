package com.facebook.react.bridge;

import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class JavaScriptExecutor {
    public final HybridData mHybridData;

    public abstract String getName();

    public void close() {
        this.mHybridData.resetNative();
    }

    public JavaScriptExecutor(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
