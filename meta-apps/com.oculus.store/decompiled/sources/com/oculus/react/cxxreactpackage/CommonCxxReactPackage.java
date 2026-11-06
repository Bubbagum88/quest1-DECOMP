package com.oculus.react.cxxreactpackage;

import X.C13y;
import X.C38801sK;
import com.facebook.jni.HybridData;
import com.facebook.react.runtime.cxxreactpackage.CxxReactPackage;

/* loaded from: classes.dex */
public final class CommonCxxReactPackage extends CxxReactPackage {
    public static final C13y Companion = new C13y();

    static {
        C38801sK.loadLibrary("commoncxxreactpackage");
    }

    public CommonCxxReactPackage() {
        super(initHybrid());
    }

    public static final native HybridData initHybrid();
}
