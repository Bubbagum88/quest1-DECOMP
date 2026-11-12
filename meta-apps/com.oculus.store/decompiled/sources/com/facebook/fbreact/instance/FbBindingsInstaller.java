package com.facebook.fbreact.instance;

import X.C1EO;
import X.C38801sK;
import com.facebook.jni.HybridData;
import com.facebook.react.runtime.BindingsInstaller;

/* loaded from: classes.dex */
public final class FbBindingsInstaller extends BindingsInstaller {
    public static final C1EO Companion = new C1EO();

    static {
        C38801sK.loadLibrary("fbbindingsjni");
    }

    public FbBindingsInstaller() {
        super(initHybrid());
    }

    public static final native HybridData initHybrid();
}
