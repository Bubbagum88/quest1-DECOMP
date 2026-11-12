package com.facebook.react.uimanager;

import X.C38801sK;
import com.facebook.react.bridge.RuntimeExecutor;

/* loaded from: classes.dex */
public final class ComponentNameResolverBinding {
    public static final ComponentNameResolverBinding INSTANCE = new ComponentNameResolverBinding();

    static {
        C38801sK.loadLibrary("uimanagerjni");
    }

    public static final native void install(RuntimeExecutor runtimeExecutor, Object obj);
}
