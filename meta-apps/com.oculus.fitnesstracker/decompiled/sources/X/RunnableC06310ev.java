package X;

import com.facebook.react.bridge.CatalystInstanceImpl;

/* renamed from: X.0ev, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC06310ev implements Runnable {
    public static final String __redex_internal_original_name = "CatalystInstanceImpl$1$1";
    public final /* synthetic */ RunnableC06320ew A00;

    public RunnableC06310ev(RunnableC06320ew runnableC06320ew) {
        this.A00 = runnableC06320ew;
    }

    @Override // java.lang.Runnable
    public final void run() {
        CatalystInstanceImpl catalystInstanceImpl = this.A00.A00;
        C0fI c0fI = catalystInstanceImpl.mTurboModuleManagerJSIModule;
        if (c0fI != null) {
            c0fI.onCatalystInstanceDestroy();
        }
        catalystInstanceImpl.mReactQueueConfiguration.A02.runOnQueue(new RunnableC06300eu(this));
    }
}
