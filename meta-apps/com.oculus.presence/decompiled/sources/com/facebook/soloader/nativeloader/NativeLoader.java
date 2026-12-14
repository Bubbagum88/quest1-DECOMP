package com.facebook.soloader.nativeloader;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public class NativeLoader {
    public static NativeLoaderDelegate sDelegate;

    public static String getLibraryPath(String str) {
        synchronized (NativeLoader.class) {
            if (sDelegate == null) {
                throw AnonymousClass000.A0Z("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return sDelegate.getLibraryPath(str);
    }

    public static int getSoSourcesVersion() {
        synchronized (NativeLoader.class) {
            if (sDelegate == null) {
                throw AnonymousClass000.A0Z("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return sDelegate.getSoSourcesVersion();
    }

    public static void init(NativeLoaderDelegate nativeLoaderDelegate) {
        synchronized (NativeLoader.class) {
            if (sDelegate != null) {
                throw AnonymousClass000.A0Z("Cannot re-initialize NativeLoader.");
            }
            sDelegate = nativeLoaderDelegate;
        }
    }

    public static boolean isInitialized() {
        boolean A1X;
        synchronized (NativeLoader.class) {
            A1X = AnonymousClass000.A1X(sDelegate);
        }
        return A1X;
    }

    public static boolean loadLibrary(String str, int i) {
        synchronized (NativeLoader.class) {
            if (sDelegate == null) {
                throw AnonymousClass000.A0Z("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
            }
        }
        return sDelegate.loadLibrary(str, i);
    }

    public static void initIfUninitialized(NativeLoaderDelegate nativeLoaderDelegate) {
        if (isInitialized()) {
            return;
        }
        init(nativeLoaderDelegate);
    }

    public static boolean loadLibrary(String str) {
        return loadLibrary(str, 0);
    }
}
