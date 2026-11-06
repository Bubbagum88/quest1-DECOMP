package com.facebook.react.runtime;

import X.C1EV;
import X.C38801sK;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class BindingsInstaller {
    public static final C1EV Companion = new C1EV();
    public final HybridData mHybridData;

    static {
        C38801sK.loadLibrary("rninstance");
    }

    public BindingsInstaller(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
