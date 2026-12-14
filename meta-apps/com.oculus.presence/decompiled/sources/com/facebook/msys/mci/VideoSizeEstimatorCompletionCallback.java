package com.facebook.msys.mci;

import X.AnonymousClass003;
import X.C0Ki;
import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class VideoSizeEstimatorCompletionCallback {
    public static final String TAG = "VideoSizeEstimatorCompletionCallback";
    public NativeHolder mNativeHolder;

    private native void failureNative(Throwable th);

    private native void successNative(long j);

    static {
        C0Sc.A00();
    }

    public VideoSizeEstimatorCompletionCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public void failure(long j, Throwable th) {
        C0Ki.A09(TAG, "Failed to estimate video size! maxVideoResolution=%s", th, AnonymousClass003.A13(j));
        failureNative(th);
    }

    public void success(long j) {
        successNative(j);
    }
}
