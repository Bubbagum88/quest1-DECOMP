package com.facebook.jni;

import com.facebook.soloader.nativeloader.NativeLoader;

/* loaded from: classes.dex */
public class Countable {
    public long mInstance = 0;

    public native void dispose();

    static {
        NativeLoader.loadLibrary("fb", 0);
    }

    public void finalize() {
        dispose();
        super.finalize();
    }
}
