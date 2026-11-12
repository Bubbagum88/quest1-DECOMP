package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.util.Log;
import com.facebook.common.util.TriState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass000;
import kotlin.C01210Hg;
import kotlin.C0AB;

@DoNotStrip
@SuppressLint({"BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e", "MissingNativeLoadLibrary", "MissingSoLoaderLibrary"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TraceDirect {
    public static volatile int sPrevSoLoaderSourcesVersion = -1;
    public static final boolean sForceJavaImpl = "true".equals(C01210Hg.A02("debug.fbsystrace.force_java"));
    public static final boolean sTraceLoad = "true".equals(C01210Hg.A02("debug.fbsystrace.trace_load"));
    public static volatile TriState sNativeAvailable = TriState.UNSET;

    public static native void nativeAsyncTraceBegin(String str, int i, long j);

    public static native void nativeAsyncTraceCancel(String str, int i);

    public static native void nativeAsyncTraceEnd(String str, int i, long j);

    public static native void nativeAsyncTraceRename(String str, String str2, int i);

    public static native void nativeAsyncTraceStageBegin(String str, int i, long j, String str2);

    public static native void nativeBeginSection(String str);

    public static native void nativeBeginSectionWithArgs(String str, String[] strArr, int i);

    public static native void nativeEndAsyncFlow(String str, int i);

    public static native void nativeEndSection();

    public static native void nativeEndSectionWithArgs(String[] strArr, int i);

    public static native void nativeSetEnabledTags(long j);

    public static native void nativeStartAsyncFlow(String str, int i);

    public static native void nativeStepAsyncFlow(String str, int i);

    public static native void nativeTraceCounter(String str, int i);

    public static native void nativeTraceInstant(String str, String str2, char c);

    public static native void nativeTraceMetadata(String str, String str2, int i);

    @SuppressLint({"LogMethodNoExceptionInCatch", "StringFormatUse", "ThrowException"})
    public static boolean checkNative() {
        boolean zA1I;
        int iA3R;
        if (sNativeAvailable == TriState.UNSET) {
            if (sForceJavaImpl) {
                Log.i("TraceDirect", "Forcing java implementation.");
                sNativeAvailable = TriState.NO;
            } else {
                synchronized (C0AB.class) {
                    zA1I = AnonymousClass000.A1I(C0AB.A00);
                }
                if (zA1I) {
                    synchronized (C0AB.class) {
                        if (C0AB.A00 == null) {
                            throw AnonymousClass000.A0H("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
                        }
                    }
                    iA3R = C0AB.A00.A3R();
                } else {
                    iA3R = -1;
                }
                if (iA3R != sPrevSoLoaderSourcesVersion) {
                    sPrevSoLoaderSourcesVersion = iA3R;
                    Object[] objArr = new Object[2];
                    AnonymousClass000.A16(objArr, sPrevSoLoaderSourcesVersion, 0);
                    AnonymousClass000.A16(objArr, iA3R, 1);
                    Log.d("TraceDirect", String.format("Attempting to load fbsystrace.so [%d|%d].", objArr), sTraceLoad ? new Exception() : null);
                    try {
                        C0AB.A01("fbsystrace");
                        nativeSetEnabledTags(C01210Hg.A00("debug.fbsystrace.tags", 0L));
                        nativeBeginSection("fbsystrace.so loaded");
                        nativeEndSection();
                        sNativeAvailable = TriState.YES;
                        Log.i("TraceDirect", "fbsystrace.so loaded.");
                    } catch (UnsatisfiedLinkError unused) {
                        Log.w("TraceDirect", "fbsystrace.so could not be loaded - switching to Java implementation.");
                    }
                }
            }
        }
        return sNativeAvailable == TriState.YES;
    }
}
