package com.facebook.common.jniexecutors;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;
import kotlin.Ag;
import kotlin.AnonymousClass00;
import kotlin.InterfaceC0099Kk;
import kotlin.Mc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NativeRunnable implements Runnable {

    @DoNotStrip
    @Nullable
    public HybridData mHybridData;

    @DoNotStrip
    @Nullable
    public volatile String mNativeExecutor;

    @DoNotStrip
    private native void nativeRun();

    @Override // java.lang.Runnable
    public void run() {
        String str = "%s";
        if (Systrace.A04(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe("%s", this);
            } catch (IllegalFormatException e) {
                if (InterfaceC0099Kk.A00()) {
                    Mc.A01.A3H("Tracer", "Bad format string", e);
                }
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
        return str == null ? "NativeRunnable" : AnonymousClass00.A0G(str, AnonymousClass00.A0M("NativeRunnable - "));
    }

    static {
        Ag.A00();
        throw null;
    }

    @DoNotStrip
    public NativeRunnable(@Nullable HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
