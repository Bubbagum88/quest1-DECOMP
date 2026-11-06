package com.facebook.react.runtime.hermes;

import X.C24791Ea;
import X.C38801sK;
import com.facebook.jni.HybridData;
import com.facebook.react.runtime.JSRuntimeFactory;

/* loaded from: classes.dex */
public final class HermesInstance extends JSRuntimeFactory {
    public static final C24791Ea Companion = new C24791Ea();

    static {
        C38801sK.loadLibrary("hermesinstancejni");
    }

    public HermesInstance() {
        super(initHybrid(false));
    }

    public static final native HybridData initHybrid(boolean z);
}
