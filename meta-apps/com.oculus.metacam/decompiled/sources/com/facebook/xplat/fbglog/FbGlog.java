package com.facebook.xplat.fbglog;

import com.facebook.common.build.config.BuildConfig;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.nativeloader.NativeLoader;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbGlog {
    public static BLogLevelCallbackImpl sCallback;

    public static class BLogLevelCallbackImpl {
    }

    public static native void setLogLevel(int i);

    static {
        NativeLoader.loadLibrary(BuildConfig.FB_URL_SCHEME);
    }

    @DoNotStrip
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        synchronized (FbGlog.class) {
            if (sCallback == null) {
                BLogLevelCallbackImpl bLogLevelCallbackImpl = new BLogLevelCallbackImpl();
                sCallback = bLogLevelCallbackImpl;
                BLog.registerOnLogLevelChanged(bLogLevelCallbackImpl);
                setLogLevel(BLog.sLoggingDelegate.getMinimumLoggingLevel());
            }
        }
    }
}
