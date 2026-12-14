package com.facebook.soloader.nativeloader;

/* loaded from: classes.dex */
public interface NativeLoaderDelegate {
    public static final int SKIP_MERGED_JNI_ONLOAD = 1;

    String getLibraryPath(String str);

    int getSoSourcesVersion();

    boolean loadLibrary(String str, int i);
}
