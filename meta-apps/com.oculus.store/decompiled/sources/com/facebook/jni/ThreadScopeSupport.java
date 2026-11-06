package com.facebook.jni;

import X.C1YQ;

/* loaded from: classes.dex */
public class ThreadScopeSupport {
    static {
        C1YQ.loadLibrary("fbjni");
    }

    public static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }

    public static native void runStdFunctionImpl(long j);
}
