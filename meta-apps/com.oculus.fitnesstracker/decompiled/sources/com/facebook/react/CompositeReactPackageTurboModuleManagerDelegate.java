package com.facebook.react;

import X.C05600dP;
import X.C0R8;
import com.facebook.jni.HybridData;
import com.facebook.react.turbomodule.core.TurboModuleManagerDelegate;

/* loaded from: classes.dex */
public class CompositeReactPackageTurboModuleManagerDelegate extends C0R8 {
    public static volatile boolean sIsSoLibraryLoaded;

    private native void addTurboModuleManagerDelegate(TurboModuleManagerDelegate turboModuleManagerDelegate);

    @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
    public native HybridData initHybrid();

    @Override // com.facebook.react.turbomodule.core.TurboModuleManagerDelegate
    public synchronized void maybeLoadOtherSoLibraries() {
        if (!sIsSoLibraryLoaded) {
            C05600dP.A02("turbomodulejsijni");
            sIsSoLibraryLoaded = true;
        }
    }
}
