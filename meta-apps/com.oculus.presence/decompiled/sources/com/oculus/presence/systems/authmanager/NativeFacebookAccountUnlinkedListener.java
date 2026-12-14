package com.oculus.presence.systems.authmanager;

import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class NativeFacebookAccountUnlinkedListener implements FacebookAccountUnlinkedListener {
    public final HybridData mHybridData;

    public native void nativeOnAccountUnlinked();

    public NativeFacebookAccountUnlinkedListener(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public void onAccountUnlinked() {
        nativeOnAccountUnlinked();
    }
}
