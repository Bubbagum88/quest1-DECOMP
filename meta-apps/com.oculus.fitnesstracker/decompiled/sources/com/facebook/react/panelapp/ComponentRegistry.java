package com.facebook.react.panelapp;

import com.facebook.jni.HybridData;
import com.facebook.react.fabric.ComponentFactory;

/* loaded from: classes.dex */
public class ComponentRegistry {
    public final HybridData mHybridData;

    private native HybridData initHybrid(ComponentFactory componentFactory);

    public static ComponentRegistry register(ComponentFactory componentFactory) {
        return new ComponentRegistry(componentFactory);
    }

    public ComponentRegistry(ComponentFactory componentFactory) {
        this.mHybridData = initHybrid(componentFactory);
    }
}
