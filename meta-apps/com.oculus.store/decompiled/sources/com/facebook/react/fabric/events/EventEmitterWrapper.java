package com.facebook.react.fabric.events;

import X.AbstractC38901sV;
import X.AnonymousClass075;
import X.C12060fs;
import X.C39111t8;
import X.InterfaceC16980pn;
import com.facebook.jni.HybridClassBase;
import com.facebook.react.bridge.NativeMap;
import com.facebook.react.bridge.WritableMap;

/* loaded from: classes.dex */
public final class EventEmitterWrapper extends HybridClassBase {
    public static final C39111t8 Companion = new C39111t8();

    static {
        AbstractC38901sV.A00();
    }

    private final native void dispatchEvent(String str, NativeMap nativeMap, int i, long j);

    private final native void dispatchEventSynchronously(String str, NativeMap nativeMap, long j);

    private final native void dispatchUniqueEvent(String str, NativeMap nativeMap, long j);

    public final synchronized void destroy() {
        if (isValid()) {
            resetNative();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized void dispatch(String str, WritableMap writableMap, int i, long j) {
        C12060fs.A0P(str, 0);
        if (isValid()) {
            dispatchEvent(str, (NativeMap) writableMap, i, j);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized void dispatchEventSynchronously(String str, WritableMap writableMap, long j) {
        C12060fs.A0P(str, 0);
        if (isValid()) {
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            dispatchEventSynchronously(str, (NativeMap) writableMap, j);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized void dispatchUnique(String str, WritableMap writableMap, long j) {
        C12060fs.A0P(str, 0);
        if (isValid()) {
            dispatchUniqueEvent(str, (NativeMap) writableMap, j);
        }
    }
}
