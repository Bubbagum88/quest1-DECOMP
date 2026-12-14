package com.facebook.soloader.nativeloader;

/* loaded from: classes.dex */
public final class SystemDelegate implements NativeLoaderDelegate {
    @Override // com.facebook.soloader.nativeloader.NativeLoaderDelegate
    public final int getSoSourcesVersion() {
        return 0;
    }

    @Override // com.facebook.soloader.nativeloader.NativeLoaderDelegate
    public final boolean loadLibrary(String str, int i) {
        System.loadLibrary(str);
        return true;
    }
}
