package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class VideoSizeEstimatorCompletionCallback {

    @DoNotStrip
    public NativeHolder mNativeHolder;

    private native void failureNative(Throwable th);

    private native void successNative(long j);

    public void success(long j) {
        successNative(0L);
    }

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public VideoSizeEstimatorCompletionCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
