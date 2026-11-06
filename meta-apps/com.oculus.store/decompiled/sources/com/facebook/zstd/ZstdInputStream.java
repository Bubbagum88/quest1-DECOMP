package com.facebook.zstd;

import X.C1YQ;
import X.C38611rt;
import com.facebook.jni.HybridData;
import java.io.FilterInputStream;

/* loaded from: classes.dex */
public abstract class ZstdInputStream extends FilterInputStream {
    public static final C38611rt Companion = new C38611rt();
    public final HybridData mHybridData;

    static {
        C1YQ.loadLibrary("zstddecoder");
    }

    private final native boolean canWrite();

    public static final native HybridData initHybrid(int i, boolean z);

    private final native int nativeRead(byte[] bArr, int i);

    private final native void nativeWrite(byte[] bArr, int i);
}
