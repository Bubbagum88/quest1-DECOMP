package com.facebook.react.fabric;

import X.C00c;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class CoreComponentsRegistry {
    public final HybridData mHybridData;

    private native HybridData initHybrid(ComponentFactory componentFactory);

    public static CoreComponentsRegistry register(ComponentFactory componentFactory) {
        return new CoreComponentsRegistry(componentFactory);
    }

    public CoreComponentsRegistry(ComponentFactory componentFactory) {
        this.mHybridData = initHybrid(componentFactory);
    }

    static {
        C00c.A00();
    }
}
