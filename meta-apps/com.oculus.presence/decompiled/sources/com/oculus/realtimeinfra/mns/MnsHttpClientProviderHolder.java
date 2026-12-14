package com.oculus.realtimeinfra.mns;

import com.facebook.jni.HybridData;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class MnsHttpClientProviderHolder {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(MnsHttpClientOptions mnsHttpClientOptions);

    static {
        SoLoader.loadLibrary("rti_mns-jni");
    }

    public MnsHttpClientProviderHolder(MnsHttpClientOptions mnsHttpClientOptions) {
        this.mHybridData = initHybrid(mnsHttpClientOptions);
    }
}
