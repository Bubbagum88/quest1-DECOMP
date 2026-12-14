package com.facebook.react.bridge;

import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class CxxModuleWrapper extends CxxModuleWrapperBase {
    public static native CxxModuleWrapper makeDsoNative(String str, String str2);

    public CxxModuleWrapper(HybridData hybridData) {
        super(hybridData);
    }
}
