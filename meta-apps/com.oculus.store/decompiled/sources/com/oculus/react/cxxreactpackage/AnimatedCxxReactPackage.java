package com.oculus.react.cxxreactpackage;

import X.C12060fs;
import X.C1DR;
import X.C1EX;
import X.C1H7;
import X.C38801sK;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.runtime.cxxreactpackage.CxxReactPackage;

/* loaded from: classes.dex */
public final class AnimatedCxxReactPackage extends CxxReactPackage {
    public static final C1EX Companion = new C1EX();
    public final C1H7 context;

    static {
        C38801sK.loadLibrary("animatedcxxreactpackage");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnimatedCxxReactPackage(C1H7 c1h7) {
        super(null);
        C12060fs.A0P(c1h7, 0);
        this.context = c1h7;
        this.mHybridData = initHybrid();
    }

    private final native HybridData initHybrid();

    public final void audioModulePlayOneShot(ReadableMap readableMap) {
        C1DR c1dr;
        C12060fs.A0P(readableMap, 0);
        NativeModule nativeModuleA03 = this.context.A03("AudioModule");
        if (!(nativeModuleA03 instanceof C1DR) || (c1dr = (C1DR) nativeModuleA03) == null) {
            return;
        }
        c1dr.playOneShot(readableMap);
    }

    public final void disableAnimationFpsListener() {
    }

    public final void enableAnimationFpsListener() {
    }

    public final C1H7 getContext() {
        return this.context;
    }
}
