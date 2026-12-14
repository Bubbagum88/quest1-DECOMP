package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import kotlin.AnonymousClass178;

@DoNotStrip
/* loaded from: classes2.dex */
public class ThreadScopeSupport {
    public static native void runStdFunctionImpl(long j);

    static {
        AnonymousClass178.A02("fbjni");
    }

    @DoNotStrip
    public static void runStdFunction(long j) {
        runStdFunctionImpl(j);
    }
}
