package com.facebook.speech.opus;

import X.C0R7;
import X.C129610x;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class SpeechOpusDecoder {
    public static final C129610x Companion = new Object() { // from class: X.10x
    };
    public final HybridData mHybridData;

    private final native HybridData initHybrid();

    private final native int nativeDecode(ByteBuffer byteBuffer, int i);

    private final native int nativeGetBufferSize();

    private final native boolean nativeInitialize(int i, int i2);

    private final native int nativeRead(ByteBuffer byteBuffer, int i);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.10x] */
    static {
        C0R7.A05("speechopus");
    }
}
