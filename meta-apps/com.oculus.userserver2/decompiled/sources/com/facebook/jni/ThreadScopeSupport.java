package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.Ag;

@DoNotStrip
/* loaded from: classes.dex */
public class ThreadScopeSupport {
    public static native void runStdFunctionImpl(long j);

    static {
        Ag.A00();
        throw null;
    }

    @DoNotStrip
    public static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }
}
