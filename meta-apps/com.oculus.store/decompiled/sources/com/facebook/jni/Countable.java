package com.facebook.jni;

import X.C1YQ;

/* loaded from: classes.dex */
public class Countable {
    public long mInstance = 0;

    static {
        C1YQ.loadLibrary("fb");
    }

    public native void dispose();

    public void finalize() {
        dispose();
    }
}
