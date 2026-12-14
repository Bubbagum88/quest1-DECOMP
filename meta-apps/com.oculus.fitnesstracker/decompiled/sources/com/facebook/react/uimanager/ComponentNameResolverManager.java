package com.facebook.react.uimanager;

import X.C05600dP;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.RuntimeExecutor;

/* loaded from: classes.dex */
public class ComponentNameResolverManager {
    public final HybridData mHybridData;

    private native HybridData initHybrid(RuntimeExecutor runtimeExecutor, Object obj);

    private native void installJSIBindings();

    public static void staticInit() {
        C05600dP.A02("uimanagerjni");
    }

    public ComponentNameResolverManager(RuntimeExecutor runtimeExecutor, Object obj) {
        this.mHybridData = initHybrid(runtimeExecutor, obj);
        installJSIBindings();
    }

    static {
        staticInit();
    }
}
