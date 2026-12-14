package com.facebook.models;

import X.C0R7;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class UnresolvedModelAssetMetadata {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(String str, long j, String str2, String str3, String str4, String str5, String str6);

    public native void addDeltaCacheEntryNative(String str, String str2);

    static {
        C0R7.A05("models-common");
    }

    public UnresolvedModelAssetMetadata(String str, long j, String str2, String str3, String str4, String str5) {
        this(str, j, str2, str3, str4, str5, OacrConstants.AUTO_SPEECH_DOMAIN);
    }

    public void addDeltaCacheEntry(String str, String str2) {
        addDeltaCacheEntryNative(str, str2);
    }

    public UnresolvedModelAssetMetadata(String str, long j, String str2, String str3, String str4, String str5, String str6) {
        this.mHybridData = initHybrid(str, j, str2, str3, str4, str5, str6);
    }
}
