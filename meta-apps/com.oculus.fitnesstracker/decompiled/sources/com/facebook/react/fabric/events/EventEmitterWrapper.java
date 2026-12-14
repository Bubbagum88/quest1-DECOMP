package com.facebook.react.fabric.events;

import X.AnonymousClass000;
import X.C00c;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeMap;
import com.facebook.react.bridge.WritableMap;

/* loaded from: classes.dex */
public class EventEmitterWrapper {
    public final HybridData mHybridData = initHybrid();

    public static native HybridData initHybrid();

    private native void invokeEvent(String str, NativeMap nativeMap, int i);

    private native void invokeUniqueEvent(String str, NativeMap nativeMap, int i);

    public synchronized void destroy() {
        HybridData hybridData = this.mHybridData;
        if (hybridData != null) {
            hybridData.resetNative();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public synchronized void invoke(String str, WritableMap writableMap, int i) {
        HybridData hybridData = this.mHybridData;
        if (hybridData != null && hybridData.isValid()) {
            invokeEvent(str, writableMap == 0 ? AnonymousClass000.A0A() : (NativeMap) writableMap, i);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public synchronized void invokeUnique(String str, WritableMap writableMap, int i) {
        HybridData hybridData = this.mHybridData;
        if (hybridData != null && hybridData.isValid()) {
            invokeUniqueEvent(str, writableMap == 0 ? AnonymousClass000.A0A() : (NativeMap) writableMap, i);
        }
    }

    static {
        C00c.A00();
    }
}
