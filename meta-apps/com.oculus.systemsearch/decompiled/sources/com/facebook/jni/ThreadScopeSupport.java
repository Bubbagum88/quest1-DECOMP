package com.facebook.jni;

@com.facebook.jni.a.a
/* loaded from: classes.dex */
public class ThreadScopeSupport {
    static {
        com.facebook.soloader.a.a.a("fbjni");
    }

    @com.facebook.jni.a.a
    private static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }

    private static native void runStdFunctionImpl(long j);
}
