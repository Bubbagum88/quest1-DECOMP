package com.facebook.msys.mci;

import X.C0Ki;
import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class TranscodeVideoCompletionCallback {
    public static final String TAG = "TranscodeVideoCompletionCallback";
    public NativeHolder mNativeHolder;

    private native void failureNative(Throwable th);

    private native void successNative(String str, double d, double d2, double d3, double d4, double d5, double d6, double d7);

    static {
        C0Sc.A00();
    }

    public TranscodeVideoCompletionCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public void failure(double d, double d2, Throwable th) {
        C0Ki.A09(TAG, "Failed to transcode video! originalWidth=%s, originalHeight=%s", th, Double.valueOf(d), Double.valueOf(d2));
        failureNative(th);
    }

    public void success(String str, double d, double d2, double d3, double d4, double d5, double d6, double d7) {
        successNative(str, d, d2, d3, d4, d5, d6, d7);
    }
}
