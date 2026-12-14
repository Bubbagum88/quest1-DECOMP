package com.facebook.common.jniexecutors;

import X.C00170Hu;
import X.C0Ki;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.jni.HybridData;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;

/* loaded from: classes2.dex */
public class NativeRunnable implements Runnable {
    public HybridData mHybridData;
    public volatile String mNativeExecutor;

    private native void nativeRun();

    public Object getInnerRunnable() {
        return this;
    }

    static {
        NativeLoader.loadLibrary("jniexecutors");
    }

    public String getRunnableName() {
        String str = this.mNativeExecutor;
        return str == null ? "NativeRunnable" : C00170Hu.A08("NativeRunnable - ", str);
    }

    @Override // java.lang.Runnable
    public void run() {
        String str = "%s";
        if (Systrace.A03(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe("%s", this);
            } catch (IllegalFormatException e) {
                C0Ki.A08("Tracer", "Bad format string", e);
            }
            Systrace.A01(str);
        }
        try {
            nativeRun();
        } finally {
            Tracer.A00();
        }
    }

    public NativeRunnable(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public String toString() {
        return getRunnableName();
    }
}
