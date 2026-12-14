package com.facebook.react.turbomodule.core;

import X.AnonymousClass000;
import X.C05600dP;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.CxxModuleWrapper;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.List;

/* loaded from: classes.dex */
public abstract class TurboModuleManagerDelegate {
    public static volatile boolean sIsSoLibraryLoaded;
    public final HybridData mHybridData;

    public abstract CxxModuleWrapper getLegacyCxxModule(String str);

    public abstract TurboModule getModule(String str);

    public abstract HybridData initHybrid();

    public synchronized void maybeLoadOtherSoLibraries() {
    }

    public static synchronized void maybeLoadSoLibrary() {
        synchronized (TurboModuleManagerDelegate.class) {
            if (!sIsSoLibraryLoaded) {
                C05600dP.A02("turbomodulejsijni");
                sIsSoLibraryLoaded = true;
            }
        }
    }

    public TurboModuleManagerDelegate() {
        maybeLoadOtherSoLibraries();
        maybeLoadSoLibrary();
        this.mHybridData = initHybrid();
    }

    public List getEagerInitModuleNames() {
        return AnonymousClass000.A0i();
    }
}
