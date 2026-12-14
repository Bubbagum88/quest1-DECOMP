package com.facebook.common.jniexecutors;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0126Be;
import kotlin.C0132Jh;
import kotlin.C6j;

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

    static {
        C6j.A01("jniexecutors");
    }

    @Override // java.lang.Runnable
    public void run() {
        String str = "%s";
        if ((32 & C0126Be.A01) != 0) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe("%s", this);
            } catch (IllegalFormatException e) {
                if (C0132Jh.A01.A1J(6)) {
                    C0132Jh.A01.A1n("Tracer", "Bad format string", e);
                }
            }
            Systrace.A01(str);
        }
        try {
            nativeRun();
        } finally {
            Systrace.A00();
        }
    }

    public String toString() {
        String str = this.mNativeExecutor;
        return str == null ? "NativeRunnable" : AnonymousClass00.A08(str, AnonymousClass00.A0B("NativeRunnable - "));
    }

    @DoNotStrip
    public NativeRunnable(@Nullable HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
