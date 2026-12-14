package com.facebook.jni;

import X.C0Q5;

/* loaded from: classes.dex */
public class Countable {
    public long mInstance = 0;

    public native void dispose();

    static {
        C0Q5.A02("fb");
    }

    public void finalize() {
        dispose();
        super.finalize();
    }
}
