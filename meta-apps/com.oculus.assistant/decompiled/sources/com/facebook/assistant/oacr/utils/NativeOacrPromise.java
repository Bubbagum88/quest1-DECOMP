package com.facebook.assistant.oacr.utils;

import X.C0R7;
import X.C10110qp;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public final class NativeOacrPromise implements OacrPromise {
    public static final C10110qp Companion = new Object() { // from class: X.0qp
    };
    public final HybridData mHybridData;

    @Override // com.facebook.assistant.oacr.utils.OacrPromise
    public native void onComplete(Object obj);

    public native void onException(Throwable th);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0qp] */
    static {
        C0R7.A05("oacr_utils_jni");
    }

    public NativeOacrPromise(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
