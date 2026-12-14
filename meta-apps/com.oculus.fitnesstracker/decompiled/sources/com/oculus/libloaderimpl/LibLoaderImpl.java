package com.oculus.libloaderimpl;

import android.content.Context;

/* loaded from: classes.dex */
public class LibLoaderImpl {
    public static final String LOADER_BINARY = "loaderimpl";
    public static final String TAG = "LibLoaderImpl";

    public static native long nativeGetAPIFunction(Context context, Context context2);

    public static native void nativeSetClassLoader(ClassLoader classLoader);

    public static long getAPIFunction32(Context context, Context context2, int i) {
        return internalGetAPIFunction(context, context2, i, 32);
    }

    public static long getAPIFunction64(Context context, Context context2, int i) {
        return internalGetAPIFunction(context, context2, i, 64);
    }

    public static long internalGetAPIFunction(Context context, Context context2, int i, int i2) {
        try {
            System.loadLibrary(LOADER_BINARY);
            nativeSetClassLoader(LibLoaderImpl.class.getClassLoader());
            return nativeGetAPIFunction(context, context2);
        } catch (Exception | UnsatisfiedLinkError e) {
            e.getMessage();
            return 0L;
        }
    }
}
