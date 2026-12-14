package com.facebook.models;

import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class UnresolvedModelMetadata {
    public final HybridData mHybridData;

    private native void addAssetNative(UnresolvedModelAssetMetadata unresolvedModelAssetMetadata);

    public static native HybridData initHybrid(String str, long j);

    public native void addPropertyNative(String str, String str2);

    static {
        C0R7.A05("models-common");
    }

    public UnresolvedModelMetadata(String str, long j) {
        this.mHybridData = initHybrid(str, j);
    }

    public void addProperty(String str, String str2) {
        addPropertyNative(str, str2);
    }

    public void addAsset(UnresolvedModelAssetMetadata unresolvedModelAssetMetadata) {
        addAssetNative(unresolvedModelAssetMetadata);
    }
}
