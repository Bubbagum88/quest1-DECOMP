package com.facebook.jni;

import com.facebook.common.build.config.BuildConfig;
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

    static {
        NativeLoader.loadLibrary(BuildConfig.FB_URL_SCHEME);
    }

    protected void finalize() throws Throwable {
        dispose();
        super.finalize();
    }
}
