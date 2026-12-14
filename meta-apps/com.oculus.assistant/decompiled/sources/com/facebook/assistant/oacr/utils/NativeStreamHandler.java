package com.facebook.assistant.oacr.utils;

import X.C0R7;
import X.C10120qq;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class NativeStreamHandler implements StreamHandler {
    public static final C10120qq Companion = new Object() { // from class: X.0qq
    };
    public final HybridData mHybridData;

    @Override // com.facebook.assistant.oacr.utils.StreamHandler
    public native void eos();

    @Override // com.facebook.assistant.oacr.utils.StreamHandler
    public native void write(ByteBuffer byteBuffer);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0qq] */
    static {
        C0R7.A05("oacr_utils_jni");
    }

    public NativeStreamHandler(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
