package com.oculus.companion.server;

/* loaded from: classes.dex */
public class TourGuideAPI {
    public native boolean initializeRuntimeIPCApi(Object obj);

    public native boolean isGuardianSetupActive();

    public native boolean resetHeadsetView();

    public TourGuideAPI(Object obj) {
        initializeRuntimeIPCApi(obj);
    }

    protected boolean resetHeadsetViewCall() {
        return resetHeadsetView();
    }

    protected boolean isGuardianSetupActiveCall() {
        return isGuardianSetupActive();
    }

    static {
        System.loadLibrary("tourguideapi");
    }
}
