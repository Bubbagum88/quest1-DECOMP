package com.facebook.react.bridge;

import X.C008403u;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class JavaScriptExecutor {
    public final HybridData mHybridData;

    public JavaScriptExecutor(HybridData hybridData) {
        throw C008403u.createAndThrow();
    }

    public abstract void close();

    public abstract String getName();
}
