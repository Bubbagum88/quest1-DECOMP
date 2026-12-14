package com.facebook.soloader.nativeloader;

/* loaded from: classes.dex */
public class NativeLoader {
    private NativeLoader() {
    }

    public static boolean loadLibrary$505cff18() {
        synchronized (NativeLoader.class) {
            throw new IllegalStateException("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
        }
    }
}
