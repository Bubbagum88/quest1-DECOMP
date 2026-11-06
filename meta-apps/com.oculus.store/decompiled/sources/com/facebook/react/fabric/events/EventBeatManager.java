package com.facebook.react.fabric.events;

import X.AbstractC38901sV;
import X.C21E;
import X.C39081t1;
import com.facebook.jni.HybridClassBase;

/* loaded from: classes.dex */
public final class EventBeatManager extends HybridClassBase implements C21E {
    public static final C39081t1 Companion = new C39081t1();

    static {
        AbstractC38901sV.A00();
    }

    public EventBeatManager() {
        initHybrid();
    }

    private final native void initHybrid();

    private final native void tick();

    @Override // X.C21E
    public void onBatchEventDispatched() {
        tick();
    }
}
