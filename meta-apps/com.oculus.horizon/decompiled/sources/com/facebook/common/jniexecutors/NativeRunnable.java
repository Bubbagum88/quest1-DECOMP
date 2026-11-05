package com.facebook.common.jniexecutors;

import com.facebook.debug.tracer.Tracer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.C003303x;
import kotlin.C05650kE;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeRunnable implements Runnable {

    @DoNotStrip
    @Nullable
    public HybridData mHybridData;

    @DoNotStrip
    @Nullable
    public volatile String mNativeExecutor;

    @DoNotStrip
    private native void nativeRun();

    static {
        C05650kE.A02("jniexecutors");
    }

    public String toString() {
        String str = this.mNativeExecutor;
        return str == null ? "NativeRunnable" : C003303x.A02("NativeRunnable - ", str);
    }

    @DoNotStrip
    public NativeRunnable(@Nullable HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // java.lang.Runnable
    public void run() {
        Tracer.A01(this);
        try {
            nativeRun();
        } finally {
            Tracer.A00();
        }
    }
}
