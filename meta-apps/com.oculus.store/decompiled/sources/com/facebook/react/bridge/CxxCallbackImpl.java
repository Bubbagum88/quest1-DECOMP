package com.facebook.react.bridge;

import X.C12060fs;
import com.facebook.jni.HybridClassBase;

/* loaded from: classes.dex */
public final class CxxCallbackImpl extends HybridClassBase implements Callback {
    private final native void nativeInvoke(NativeArray nativeArray);

    @Override // com.facebook.react.bridge.Callback
    public void invoke(Object... objArr) {
        C12060fs.A0P(objArr, 0);
        nativeInvoke(Arguments.fromJavaArgs(objArr));
    }
}
