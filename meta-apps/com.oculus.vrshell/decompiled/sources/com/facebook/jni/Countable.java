package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.nativeloader.NativeLoader;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Countable {

    @DoNotStrip
    private long mInstance = 0;

    public native void dispose();

    protected void finalize() throws Throwable {
        dispose();
        super.finalize();
    }

    static {
        NativeLoader.loadLibrary("fb", 0);
    }
}
