package com.facebook.profilo.provider.atrace;

import X.AnonymousClass000;
import X.C0RN;
import com.facebook.profilo.logger.MultiBufferLogger;

/* loaded from: classes.dex */
public final class Atrace {
    public static boolean sHasHook;
    public static boolean sHookFailed;

    public static native void enableSystraceNative();

    public static native boolean installSystraceHook(MultiBufferLogger multiBufferLogger, int i);

    public static native boolean isEnabled();

    public static native void restoreSystraceNative();

    public static synchronized boolean hasHacks(MultiBufferLogger multiBufferLogger) {
        boolean z;
        synchronized (Atrace.class) {
            z = sHasHook;
            if (!z && !sHookFailed) {
                z = installSystraceHook(multiBufferLogger, C0RN.A00);
                sHasHook = z;
                sHookFailed = AnonymousClass000.A1Q(z ? 1 : 0);
            }
        }
        return z;
    }
}
