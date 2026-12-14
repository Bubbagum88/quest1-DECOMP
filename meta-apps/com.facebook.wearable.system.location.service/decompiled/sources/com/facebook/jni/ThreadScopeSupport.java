package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.C6j;

@DoNotStrip
/* loaded from: classes.dex */
public class ThreadScopeSupport {
    public static native void runStdFunctionImpl(long j);

    static {
        C6j.A01("fbjni");
    }

    @DoNotStrip
    public static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }
}
