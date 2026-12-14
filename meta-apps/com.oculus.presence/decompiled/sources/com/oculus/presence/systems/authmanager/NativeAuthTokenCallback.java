package com.oculus.presence.systems.authmanager;

import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class NativeAuthTokenCallback {
    public HybridData mHybridData;

    public native void nativeOnAuthTokenResult(String str);

    public NativeAuthTokenCallback(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
