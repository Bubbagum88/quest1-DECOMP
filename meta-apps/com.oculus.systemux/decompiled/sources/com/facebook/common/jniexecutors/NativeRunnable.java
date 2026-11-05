package com.facebook.common.jniexecutors;

import com.facebook.debug.tracer.Tracer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.nativeloader.NativeLoader;
import java.io.IOException;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeRunnable implements Runnable {

    @DoNotStrip
    @Nullable
    protected HybridData mHybridData;

    @DoNotStrip
    @Nullable
    protected volatile String mNativeExecutor;

    @DoNotStrip
    private native void nativeRun();

    static {
        NativeLoader.loadLibrary("jniexecutors");
    }

    @DoNotStrip
    protected NativeRunnable(@Nullable HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // java.lang.Runnable
    public void run() throws IOException {
        Tracer.startTracer("%s", this);
        try {
            nativeRun();
        } finally {
            Tracer.stopTracer();
        }
    }

    public String toString() {
        return getRunnableName();
    }

    public String getRunnableName() {
        String str = this.mNativeExecutor;
        if (str == null) {
            return "NativeRunnable";
        }
        return "NativeRunnable - " + str;
    }
}
