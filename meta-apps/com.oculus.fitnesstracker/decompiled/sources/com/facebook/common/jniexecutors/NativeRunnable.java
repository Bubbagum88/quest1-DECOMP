package com.facebook.common.jniexecutors;

import X.C000200j;
import X.C05510dD;
import X.C0H2;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.jni.HybridData;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;

/* loaded from: classes2.dex */
public class NativeRunnable implements Runnable {
    public HybridData mHybridData;
    public volatile String mNativeExecutor;

    private native void nativeRun();

    static {
        C05510dD.A02("jniexecutors");
    }

    @Override // java.lang.Runnable
    public void run() {
        String str = "%s";
        if (Systrace.A0A(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe("%s", this);
            } catch (IllegalFormatException e) {
                C0H2.A06("Tracer", "Bad format string", e);
            }
            Systrace.A03(32L, str);
        }
        try {
            nativeRun();
        } finally {
            Tracer.A01();
        }
    }

    public String toString() {
        String str = this.mNativeExecutor;
        return str == null ? "NativeRunnable" : C000200j.A0E("NativeRunnable - ", str);
    }

    public NativeRunnable(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
