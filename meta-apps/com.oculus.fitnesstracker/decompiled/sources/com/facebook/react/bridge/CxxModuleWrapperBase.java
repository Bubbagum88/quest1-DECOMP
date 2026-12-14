package com.facebook.react.bridge;

import X.C06620fp;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class CxxModuleWrapperBase implements NativeModule {
    public HybridData mHybridData;

    @Override // com.facebook.react.bridge.NativeModule
    public native String getName();

    @Override // com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public void initialize() {
    }

    @Override // com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public void invalidate() {
        this.mHybridData.resetNative();
    }

    public CxxModuleWrapperBase(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    static {
        C06620fp.A00();
    }
}
