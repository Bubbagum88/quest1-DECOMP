package com.facebook.react.internal.turbomodule.core;

import X.C008403u;
import X.C12060fs;
import X.C1I2;
import X.C38801sK;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.List;

/* loaded from: classes.dex */
public abstract class TurboModuleManagerDelegate {
    public static final C1I2 Companion = new C1I2();
    public final HybridData mHybridData;

    static {
        C38801sK.loadLibrary("turbomodulejsijni");
    }

    public TurboModuleManagerDelegate(HybridData hybridData) {
        C12060fs.A0P(hybridData, 0);
        synchronized (this) {
        }
        this.mHybridData = hybridData;
    }

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    public abstract List<String> getEagerInitModuleNames();

    public abstract NativeModule getLegacyModule(String str);

    public abstract TurboModule getModule(String str);

    public abstract HybridData initHybrid();

    public final synchronized void maybeLoadOtherSoLibraries() {
    }

    public abstract boolean unstable_isLegacyModuleRegistered(String str);

    public abstract boolean unstable_isModuleRegistered(String str);

    public TurboModuleManagerDelegate() {
        synchronized (this) {
        }
        initHybrid();
        throw C008403u.createAndThrow();
    }
}
