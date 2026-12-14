package com.facebook.react.fabric;

import X.C00c;
import X.C08J;
import X.C0GF;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeMap;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;

/* loaded from: classes.dex */
public class StateWrapperImpl implements C08J {
    public volatile boolean mDestroyed = false;
    public final HybridData mHybridData = initHybrid();

    private native ReadableNativeMap getStateDataImpl();

    private native ReadableMapBuffer getStateMapBufferDataImpl();

    public static native HybridData initHybrid();

    public native void updateStateImpl(NativeMap nativeMap);

    @Override // X.C08J
    public ReadableNativeMap getStateData() {
        if (!this.mDestroyed) {
            return getStateDataImpl();
        }
        C0GF.A05("StateWrapperImpl", "Race between StateWrapperImpl destruction and getState");
        return null;
    }

    @Override // X.C08J
    public ReadableMapBuffer getStateDataMapBuffer() {
        if (!this.mDestroyed) {
            return getStateMapBufferDataImpl();
        }
        C0GF.A05("StateWrapperImpl", "Race between StateWrapperImpl destruction and getState");
        return null;
    }

    static {
        C00c.A00();
    }
}
