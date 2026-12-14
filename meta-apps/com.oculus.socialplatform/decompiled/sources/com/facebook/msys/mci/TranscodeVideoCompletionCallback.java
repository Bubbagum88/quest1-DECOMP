package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TranscodeVideoCompletionCallback {

    @DoNotStrip
    public NativeHolder mNativeHolder;

    private native void failureNative(Throwable th);

    private native void successNative(@Nullable String str, double d, double d2, double d3, double d4, double d5, double d6, double d7);

    public void success(@Nullable String str, double d, double d2, double d3, double d4, double d5, double d6, double d7) {
        successNative(null, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d);
    }

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public TranscodeVideoCompletionCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
