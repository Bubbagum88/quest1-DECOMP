package com.facebook.msys.mci;

import X.C0Ki;
import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class TranscodeGifCompletionCallback {
    public static final String TAG = "TranscodeGifCompletionCallback";
    public NativeHolder mNativeHolder;

    private native void failureNative(Throwable th);

    private native void successNative(String str);

    public void failure(Throwable th) {
        C0Ki.A05(TAG, "Failed to transcode gif!", th);
        failureNative(th);
    }

    static {
        C0Sc.A00();
    }

    public TranscodeGifCompletionCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public void success(String str) {
        successNative(str);
    }
}
