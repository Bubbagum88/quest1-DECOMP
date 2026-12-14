package com.facebook.models;

import X.C0R7;
import com.facebook.jni.HybridData;
import java.util.List;

/* loaded from: classes2.dex */
public class ModelMetadata {
    public final HybridData mHybridData;

    private native List getAllAssetMetadatasNative();

    private native ModelAssetMetadata getAssetMetadataNative(String str);

    private native String getAssetNative(String str);

    private native String getPropertyNative(String str);

    public native long getVersion();

    static {
        C0R7.A05("models-common");
    }

    public ModelMetadata(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public List getAllAssetMetadatas() {
        return getAllAssetMetadatasNative();
    }

    public String getAsset(String str) {
        String assetNative = getAssetNative(str);
        if (assetNative.isEmpty()) {
            return null;
        }
        return assetNative;
    }
}
