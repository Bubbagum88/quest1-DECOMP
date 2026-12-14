package com.facebook.models;

import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class VoltronLoadingResult {
    public final HybridData mHybridData = initHybrid(true, true);

    public VoltronLoadingResult(boolean z, boolean z2) {
    }

    private native HybridData initHybrid(boolean z, boolean z2);

    static {
        C0R7.A05("models-common");
    }
}
