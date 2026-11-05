package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.C05650kE;

@DoNotStrip
/* loaded from: classes.dex */
public class ThreadScopeSupport {
    public static native void runStdFunctionImpl(long j);

    static {
        C05650kE.A02("fbjni");
    }

    @DoNotStrip
    public static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }
}
