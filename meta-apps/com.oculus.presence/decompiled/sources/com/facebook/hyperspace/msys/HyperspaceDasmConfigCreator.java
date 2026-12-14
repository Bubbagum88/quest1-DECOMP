package com.facebook.hyperspace.msys;

import com.facebook.msys.mcs.DasmConfigCreator;
import com.facebook.simplejni.NativeHolder;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class HyperspaceDasmConfigCreator extends DasmConfigCreator {
    public static HyperspaceDasmConfigCreator sInstance;

    @Override // com.facebook.msys.mcs.DasmConfigCreator
    public native NativeHolder initNativeHolder();

    static {
        SoLoader.loadLibrary("HyperspaceDasmConfigCreator-jni");
    }

    public static HyperspaceDasmConfigCreator getInstance() {
        HyperspaceDasmConfigCreator hyperspaceDasmConfigCreator = sInstance;
        if (hyperspaceDasmConfigCreator != null) {
            return hyperspaceDasmConfigCreator;
        }
        HyperspaceDasmConfigCreator hyperspaceDasmConfigCreator2 = new HyperspaceDasmConfigCreator();
        sInstance = hyperspaceDasmConfigCreator2;
        return hyperspaceDasmConfigCreator2;
    }
}
