package com.facebook.react.runtime;

import X.C12060fs;
import X.C24801Eb;
import X.C38801sK;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class JSRuntimeFactory {
    public static final C24801Eb Companion = new C24801Eb();
    public final HybridData mHybridData;

    static {
        C38801sK.loadLibrary("rninstance");
    }

    public JSRuntimeFactory(HybridData hybridData) {
        C12060fs.A0P(hybridData, 0);
        this.mHybridData = hybridData;
    }
}
