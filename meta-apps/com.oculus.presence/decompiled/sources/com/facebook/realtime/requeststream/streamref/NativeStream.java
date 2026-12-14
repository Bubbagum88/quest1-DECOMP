package com.facebook.realtime.requeststream.streamref;

import X.C1LY;
import com.facebook.jni.HybridData;
import com.facebook.soloader.SoLoader;
import com.google.common.util.concurrent.ListenableFuture;

/* loaded from: classes2.dex */
public class NativeStream implements C1LY {
    public HybridData mHybridData;

    public native void nativeAmend(byte[] bArr);

    public native ListenableFuture nativeAmendWithAck(byte[] bArr, String str);

    public native void nativeCancel();

    static {
        SoLoader.loadLibrary("rs-streamref-jni");
    }

    public NativeStream(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public ListenableFuture amendWithAck(byte[] bArr, String str) {
        return nativeAmendWithAck(bArr, str);
    }

    public void amend(byte[] bArr) {
        nativeAmend(bArr);
    }

    public void cancel() {
        nativeCancel();
    }
}
