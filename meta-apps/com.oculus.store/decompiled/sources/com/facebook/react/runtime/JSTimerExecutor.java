package com.facebook.react.runtime;

import X.C1J4;
import X.C38801sK;
import com.facebook.jni.HybridClassBase;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableNativeArray;

/* loaded from: classes.dex */
public final class JSTimerExecutor extends HybridClassBase {
    public static final C1J4 Companion = new C1J4();

    static {
        C38801sK.loadLibrary("rninstance");
    }

    public JSTimerExecutor() {
        initHybrid();
    }

    private final native void callTimers(WritableNativeArray writableNativeArray);

    private final native void initHybrid();

    public void callTimers(WritableArray writableArray) {
        callTimers((WritableNativeArray) writableArray);
    }
}
