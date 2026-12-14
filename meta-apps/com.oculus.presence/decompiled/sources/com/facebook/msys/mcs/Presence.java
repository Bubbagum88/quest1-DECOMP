package com.facebook.msys.mcs;

import X.C0Sd;

/* loaded from: classes.dex */
public class Presence {
    public static native void setPresenceEnabledNative(SyncHandler syncHandler, boolean z);

    static {
        C0Sd.A00();
    }

    public void setPresenceEnabled(SyncHandler syncHandler, boolean z) {
        setPresenceEnabledNative(syncHandler, z);
    }
}
