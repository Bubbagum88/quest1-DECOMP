package com.facebook.realtime.common.appstate;

import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class AppStateSyncer {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(AppStateGetter appStateGetter);

    public native void notifyForegroundStateChange(boolean z);

    public native void notifyNetworkStateChange(boolean z);

    static {
        C0R7.A05("appstatesyncer_jni");
    }

    public AppStateSyncer(AppStateGetter appStateGetter) {
        this.mHybridData = initHybrid(appStateGetter);
    }
}
