package com.facebook.profilo.provider.atrace;

import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class Atrace {
    private static boolean sHasHook = false;
    private static boolean sHookFailed = false;

    private static native void enableSystraceNative();

    private static native boolean installSystraceHook(MultiBufferLogger multiBufferLogger, int i);

    public static native boolean isEnabled();

    private static native void restoreSystraceNative();
}
