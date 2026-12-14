package com.facebook.mobileconfig;

import X.C0Q5;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class MobileConfigFetcherHandler {
    public final HybridData mHybridData;

    private native void onCompletion(boolean z, String str);

    static {
        C0Q5.A02("mobileconfig-jni");
    }

    public MobileConfigFetcherHandler(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
