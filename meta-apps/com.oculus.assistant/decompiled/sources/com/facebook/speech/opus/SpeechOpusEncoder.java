package com.facebook.speech.opus;

import X.C0R7;
import X.C129710y;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class SpeechOpusEncoder {
    public static final C129710y Companion = new Object() { // from class: X.10y
    };
    public final HybridData mHybridData = initHybrid(16000);

    private final native HybridData initHybrid(int i);

    private final native int nativeEncode(ByteBuffer byteBuffer, int i, ByteBuffer byteBuffer2);

    private final native int nativeFlush(ByteBuffer byteBuffer);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.10y] */
    static {
        C0R7.A05("speechopus");
    }
}
