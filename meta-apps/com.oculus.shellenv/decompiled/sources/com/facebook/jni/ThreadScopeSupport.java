package com.facebook.jni;

/* loaded from: classes.dex */
public class ThreadScopeSupport {
    static {
        com.facebook.soloader.a.a.a("fbjni");
    }

    private static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }

    private static native void runStdFunctionImpl(long j);
}
