package com.facebook.realtime.common.appstate;

import com.facebook.jni.HybridData;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class AppStateSyncer {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(AppStateGetter appStateGetter);

    public native void notifyForegroundStateChange(boolean z);

    public native void notifyNetworkStateChange(boolean z);

    static {
        SoLoader.loadLibrary("appstatesyncer_jni");
    }

    public AppStateSyncer(AppStateGetter appStateGetter) {
        this.mHybridData = initHybrid(appStateGetter);
    }
}
