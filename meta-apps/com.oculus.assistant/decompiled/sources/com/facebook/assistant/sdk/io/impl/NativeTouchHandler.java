package com.facebook.assistant.sdk.io.impl;

import X.C0R7;
import X.C0oQ;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public final class NativeTouchHandler {
    public static final C0oQ Companion = new Object() { // from class: X.0oQ
    };
    public final HybridData mHybridData;

    public final native void handle(long j, int i);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0oQ] */
    static {
        C0R7.A05("oacr_screen_jni");
    }

    public NativeTouchHandler(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
