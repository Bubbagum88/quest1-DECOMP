package com.facebook.systrace;

import X.AnonymousClass002;
import X.C0Hk;
import X.C0uT;
import X.C0uU;
import android.util.Log;
import com.facebook.common.util.TriState;
import com.facebook.soloader.nativeloader.NativeLoader;

/* loaded from: classes.dex */
public class TraceDirect {
    public static final String TAG = "TraceDirect";
    public static volatile int sPrevSoLoaderSourcesVersion = -1;
    public static final boolean sForceJavaImpl = "true".equals(C0Hk.A01("debug.fbsystrace.force_java"));
    public static final boolean sTraceLoad = "true".equals(C0Hk.A01("debug.fbsystrace.trace_load"));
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

    public static boolean checkNative() {
        Number number;
        if (sNativeAvailable == TriState.UNSET) {
            if (sForceJavaImpl) {
                sNativeAvailable = TriState.NO;
            } else {
                int soSourcesVersion = NativeLoader.isInitialized() ? NativeLoader.getSoSourcesVersion() : -1;
                if (soSourcesVersion != sPrevSoLoaderSourcesVersion) {
                    sPrevSoLoaderSourcesVersion = soSourcesVersion;
                    try {
                        NativeLoader.loadLibrary("fbsystrace", 0);
                        long j = 0;
                        if (C0Hk.A05 && (number = (Number) C0Hk.A00(C0Hk.A01, "debug.fbsystrace.tags", 0L)) != null) {
                            j = number.longValue();
                        }
                        nativeSetEnabledTags(j);
                        nativeBeginSection("fbsystrace.so loaded");
                        nativeEndSection();
                        sNativeAvailable = TriState.YES;
                    } catch (UnsatisfiedLinkError unused) {
                        Log.w(TAG, "fbsystrace.so could not be loaded - switching to Java implementation.");
                    }
                }
            }
        }
        return sNativeAvailable == TriState.YES;
    }

    public static void asyncTraceBegin(String str, int i, long j) {
        if (checkNative()) {
            nativeAsyncTraceBegin(str, i, j);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'S');
        A00.A03("<0>");
        AnonymousClass002.A1B(A00, (j > 0L ? 1 : (j == 0L ? 0 : -1)), j);
        A00.A02(i);
        C0uT.A01(A00);
    }

    public static void asyncTraceCancel(String str, int i) {
        if (checkNative()) {
            nativeAsyncTraceCancel(str, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'F');
        A00.A03("<X>");
        A00.A02(i);
        C0uT.A01(A00);
    }

    public static void asyncTraceEnd(String str, int i, long j) {
        if (checkNative()) {
            nativeAsyncTraceEnd(str, i, j);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'F');
        AnonymousClass002.A1B(A00, (j > 0L ? 1 : (j == 0L ? 0 : -1)), j);
        A00.A02(i);
        C0uT.A01(A00);
    }

    public static void asyncTraceRename(String str, String str2, int i) {
        if (checkNative()) {
            nativeAsyncTraceRename(str, str2, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'F');
        A00.A03("<M>");
        A00.A02(i);
        A00.A00.append('|');
        A00.A03(str2);
        C0uT.A01(A00);
    }

    public static void asyncTraceStageBegin(String str, int i, long j, String str2) {
        if (checkNative()) {
            nativeAsyncTraceStageBegin(str, i, j, str2);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'T');
        AnonymousClass002.A1B(A00, (j > 0L ? 1 : (j == 0L ? 0 : -1)), j);
        A00.A02(i);
        A00.A00.append('|');
        A00.A03(str2);
        C0uT.A01(A00);
    }

    public static void beginSection(String str) {
        if (checkNative()) {
            nativeBeginSection(str);
        } else {
            C0uT.A01(C0uT.A00(str, 'B'));
        }
    }

    public static void beginSectionWithArgs(String str, String[] strArr, int i) {
        if (checkNative()) {
            nativeBeginSectionWithArgs(str, strArr, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'B');
        A00.A04(strArr, i);
        C0uT.A01(A00);
    }

    public static void endAsyncFlow(String str, int i) {
        if (checkNative()) {
            nativeEndAsyncFlow(str, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'f');
        A00.A02(i);
        C0uT.A01(A00);
    }

    public static void endSection() {
        if (checkNative()) {
            nativeEndSection();
        } else {
            C0uU.A00("E");
        }
    }

    public static void endSectionWithArgs(String[] strArr, int i) {
        if (checkNative()) {
            nativeEndSectionWithArgs(strArr, i);
            return;
        }
        C0uT c0uT = new C0uT('E');
        StringBuilder sb = c0uT.A00;
        sb.append('|');
        sb.append('|');
        c0uT.A04(strArr, i);
        C0uU.A00(sb.toString());
    }

    public static void setEnabledTags(long j) {
        if (checkNative()) {
            nativeSetEnabledTags(j);
        }
    }

    public static void startAsyncFlow(String str, int i) {
        if (checkNative()) {
            nativeStartAsyncFlow(str, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 's');
        A00.A02(i);
        C0uT.A01(A00);
    }

    public static void stepAsyncFlow(String str, int i) {
        if (checkNative()) {
            nativeStepAsyncFlow(str, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 't');
        A00.A02(i);
        C0uT.A01(A00);
    }

    public static void traceCounter(String str, int i) {
        if (checkNative()) {
            nativeTraceCounter(str, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'C');
        A00.A02(i);
        C0uT.A01(A00);
    }

    public static void traceInstant(String str, String str2, char c) {
        if (checkNative()) {
            nativeTraceInstant(str, str2, c);
            return;
        }
        C0uT A00 = C0uT.A00(str2, 'I');
        StringBuilder sb = A00.A00;
        sb.append('|');
        if (c == 0 || c == '\r' || c == ';' || c == '|' || c == '\t' || c == '\n') {
            c = ' ';
        }
        sb.append(c);
        sb.append('|');
        A00.A03(str);
        C0uU.A00(sb.toString());
    }

    public static void traceMetadata(String str, String str2, int i) {
        if (checkNative()) {
            nativeTraceMetadata(str, str2, i);
            return;
        }
        C0uT A00 = C0uT.A00(str, 'M');
        A00.A02(i);
        A00.A00.append('|');
        A00.A03(str2);
        C0uT.A01(A00);
    }
}
