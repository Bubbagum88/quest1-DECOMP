package com.facebook.jni;

import X.C05510dD;

/* loaded from: classes.dex */
public class Countable {
    public long mInstance = 0;

    public native void dispose();

    static {
        C05510dD.A02("fb");
    }

    public void finalize() {
        dispose();
        super.finalize();
    }
}
