package com.facebook.msys.mci;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import kotlin.C1Ql;

@DoNotStrip
@SuppressLint({"MissingNativeLoadLibrary"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TranscodeGifCompletionCallback {

    @DoNotStrip
    public NativeHolder mNativeHolder;

    private native void failureNative(Throwable th);

    private native void successNative(@Nullable String str);

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public TranscodeGifCompletionCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
