package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;

@com.facebook.h.a.a
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Countable {

    @com.facebook.h.a.a
    private long mInstance = 0;

    static {
        com.facebook.soloader.a.a.a(com.facebook.common.b.a.a.z);
    }

    public native void dispose();

    protected void finalize() {
        dispose();
        super.finalize();
    }
}
