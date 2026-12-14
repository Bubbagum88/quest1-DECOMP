package com.facebook.common.jniexecutors;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass178;
import kotlin.C03K;
import kotlin.C0P1;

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
        AnonymousClass178.A02("jniexecutors");
    }

    @Override // java.lang.Runnable
    public void run() {
        String str = "%s";
        if (Systrace.A04(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe("%s", this);
            } catch (IllegalFormatException e) {
                C0P1.A08("Tracer", "Bad format string", e);
            }
            Systrace.A01(32L, str);
        }
        try {
            nativeRun();
        } finally {
            Systrace.A00(32L);
        }
    }

    public String toString() {
        String str = this.mNativeExecutor;
        return str == null ? "NativeRunnable" : C03K.A05("NativeRunnable - ", str);
    }

    @DoNotStrip
    public NativeRunnable(@Nullable HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
