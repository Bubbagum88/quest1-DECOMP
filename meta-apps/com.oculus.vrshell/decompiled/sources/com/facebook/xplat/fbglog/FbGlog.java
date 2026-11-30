package com.facebook.xplat.fbglog;

import com.facebook.debug.log.BLog;
import com.facebook.debug.log.BLogLevelCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.nativeloader.NativeLoader;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbGlog {
    private static BLogLevelCallback sCallback;

    public static native void setLogLevel(int i);

    @DoNotStrip
    static synchronized void ensureSubscribedToBLogLevelChanges() {
        if (sCallback == null) {
            BLogLevelCallbackImpl bLogLevelCallbackImpl = new BLogLevelCallbackImpl();
            sCallback = bLogLevelCallbackImpl;
            BLog.registerOnLogLevelChanged(bLogLevelCallbackImpl);
            setLogLevel(BLog.sLoggingDelegate.getMinimumLoggingLevel());
        }
    }

    static class BLogLevelCallbackImpl implements BLogLevelCallback {
        BLogLevelCallbackImpl() {
        }

        @Override // com.facebook.debug.log.BLogLevelCallback
        public final void onLogLevelChanged(int i) {
            FbGlog.setLogLevel(i);
        }
    }

    static {
        NativeLoader.loadLibrary("fb", 0);
    }
}
