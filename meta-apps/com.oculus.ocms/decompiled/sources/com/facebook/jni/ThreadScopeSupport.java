package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.C0AB;

@DoNotStrip
/* loaded from: classes.dex */
public class ThreadScopeSupport {
    public static native void runStdFunctionImpl(long j);

    static {
        C0AB.A01("fbjni");
    }

    @DoNotStrip
    public static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }
}
