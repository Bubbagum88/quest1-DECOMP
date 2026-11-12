package com.facebook.jni;

import X.C1YQ;

/* loaded from: classes.dex */
public class FbjniExceptionConfig {
    static {
        C1YQ.loadLibrary("fbjni");
    }

    public static native void setFixReleaseThrowableLeak(boolean z);
}
