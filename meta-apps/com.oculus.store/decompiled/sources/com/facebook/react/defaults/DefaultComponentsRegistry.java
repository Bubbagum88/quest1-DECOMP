package com.facebook.react.defaults;

import X.C1E8;
import X.C38801sK;
import com.facebook.react.fabric.ComponentFactory;

/* loaded from: classes.dex */
public final class DefaultComponentsRegistry {
    public static final DefaultComponentsRegistry INSTANCE = new DefaultComponentsRegistry();

    static {
        synchronized (C1E8.class) {
            C38801sK.loadLibrary("react_newarchdefaults");
            try {
                C38801sK.loadLibrary("appmodules");
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }

    public static final native void register(ComponentFactory componentFactory);
}
