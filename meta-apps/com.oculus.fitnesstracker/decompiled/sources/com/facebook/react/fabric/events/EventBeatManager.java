package com.facebook.react.fabric.events;

import X.C00c;
import X.C0QP;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class EventBeatManager {
    public final HybridData mHybridData = initHybrid();
    public final C0QP mReactApplicationContext;

    public static native HybridData initHybrid();

    private native void tick();

    public EventBeatManager(C0QP c0qp) {
        this.mReactApplicationContext = c0qp;
    }

    static {
        C00c.A00();
    }

    public void onBatchEventDispatched() {
        tick();
    }
}
