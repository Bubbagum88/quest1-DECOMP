package com.facebook.systrace;

import X.AbstractC16170oA;
import X.AnonymousClass003;
import X.C18D;
import X.C1Y5;
import X.C1Y7;
import X.C1Y8;
import X.C1YO;
import X.C1YQ;
import X.C1YT;
import com.facebook.common.util.TriState;
import java.io.FileOutputStream;
import java.io.IOException;

/* loaded from: classes.dex */
public class TraceDirect {
    public static volatile int sPrevSoLoaderSourcesVersion = -1;
    public static final boolean sForceJavaImpl = "true".equals(C1Y5.A02("debug.fbsystrace.force_java"));
    public static final boolean sTraceLoad = "true".equals(C1Y5.A02("debug.fbsystrace.trace_load"));
    public static volatile TriState sNativeAvailable = TriState.A03;

    public static void asyncTraceBegin(String str, int i, long j) throws IOException {
        if (checkNative()) {
            nativeAsyncTraceBegin(str, i, j);
            return;
        }
        FileOutputStream fileOutputStream = AbstractC16170oA.A00;
        C1YO c1yoA00 = C1YO.A00(str, 'S');
        AnonymousClass003.A0x(c1yoA00, (j > 0L ? 1 : (j == 0L ? 0 : -1)), j);
        c1yoA00.A01(i);
        AbstractC16170oA.A00(c1yoA00.toString());
    }

    public static void asyncTraceEnd(String str, int i, long j) throws IOException {
        if (checkNative()) {
            nativeAsyncTraceEnd(str, i, j);
            return;
        }
        FileOutputStream fileOutputStream = AbstractC16170oA.A00;
        C1YO c1yoA00 = C1YO.A00(str, 'F');
        AnonymousClass003.A0x(c1yoA00, (j > 0L ? 1 : (j == 0L ? 0 : -1)), j);
        c1yoA00.A01(i);
        AbstractC16170oA.A00(c1yoA00.toString());
    }

    public static boolean checkNative() {
        boolean z;
        C1YT c1yt;
        if (sNativeAvailable == TriState.A03) {
            if (sForceJavaImpl) {
                sNativeAvailable = TriState.A02;
            } else {
                synchronized (C1YQ.class) {
                    z = C1YQ.A00 != null;
                }
                if (z) {
                    synchronized (C1YQ.class) {
                        c1yt = C1YQ.A00;
                        if (c1yt == null) {
                            throw new IllegalStateException("NativeLoader has not been initialized.  To use standard native library loading, call NativeLoader.init(new SystemDelegate()).");
                        }
                    }
                    int iA9q = c1yt.A9q();
                    if (iA9q > 0 && iA9q != sPrevSoLoaderSourcesVersion) {
                        sPrevSoLoaderSourcesVersion = iA9q;
                        try {
                            C1YQ.loadLibrary("fbsystrace");
                            C1Y8 c1y8 = C1Y7.A00;
                            nativeSetEnabledTags(C1Y5.A00("debug.fbsystrace.tags"));
                            nativeBeginSection("fbsystrace.so loaded");
                            nativeEndSection();
                            sNativeAvailable = TriState.A04;
                        } catch (UnsatisfiedLinkError unused) {
                            sNativeAvailable = TriState.A02;
                            C18D.A01("TraceDirect", "fbsystrace.so could not be loaded - switching to Java implementation.");
                        }
                    }
                }
            }
        }
        return sNativeAvailable == TriState.A04;
    }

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

    public static native void nativeSetDefaultTags(long j);

    public static native void nativeSetEnabledTags(long j);

    public static native void nativeStartAsyncFlow(String str, int i);

    public static native void nativeStepAsyncFlow(String str, int i);

    public static native void nativeTraceCounter(String str, int i);

    public static native void nativeTraceInstant(String str, String str2, char c);

    public static native void nativeTraceMetadata(String str, String str2, int i);
}
