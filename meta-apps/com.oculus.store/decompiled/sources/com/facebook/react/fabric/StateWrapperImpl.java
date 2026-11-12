package com.facebook.react.fabric;

import X.AbstractC25841Lg;
import X.AbstractC38901sV;
import X.C03L;
import X.C12060fs;
import X.C22P;
import X.C39061sz;
import com.facebook.jni.HybridClassBase;
import com.facebook.react.bridge.NativeMap;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;

/* loaded from: classes.dex */
public final class StateWrapperImpl extends HybridClassBase implements C22P {
    public static final C39061sz Companion = new C39061sz();
    public static final String TAG = "StateWrapperImpl";

    static {
        AbstractC38901sV.A00();
    }

    public StateWrapperImpl() {
        initHybrid();
    }

    private final native ReadableNativeMap getStateDataImpl();

    private final native Object getStateDataReferenceImpl();

    private final native ReadableMapBuffer getStateMapBufferDataImpl();

    private final native void initHybrid();

    @Override // X.C22P
    public void destroyState() {
        if (isValid()) {
            resetNative();
        }
    }

    @Override // X.C22P
    public ReadableNativeMap getStateData() {
        if (isValid()) {
            return getStateDataImpl();
        }
        AbstractC25841Lg.A05(TAG, "Race between StateWrapperImpl destruction and getState");
        return null;
    }

    @Override // X.C22P
    public ReadableMapBuffer getStateDataMapBuffer() {
        if (isValid()) {
            return getStateMapBufferDataImpl();
        }
        AbstractC25841Lg.A05(TAG, "Race between StateWrapperImpl destruction and getState");
        return null;
    }

    public Object getStateDataReference() {
        if (isValid()) {
            return getStateDataReferenceImpl();
        }
        AbstractC25841Lg.A05(TAG, "Race between StateWrapperImpl destruction and getState");
        return null;
    }

    public String toString() {
        String string;
        if (!isValid()) {
            return "<destroyed>";
        }
        ReadableMapBuffer stateMapBufferDataImpl = getStateMapBufferDataImpl();
        if (stateMapBufferDataImpl != null) {
            return stateMapBufferDataImpl.toString();
        }
        ReadableNativeMap stateDataImpl = getStateDataImpl();
        return (stateDataImpl == null || (string = stateDataImpl.toString()) == null) ? "<unexpected null: stateDataImpl>" : string;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void updateState(WritableMap writableMap, C03L c03l) {
        C12060fs.A0P(writableMap, 0);
        C12060fs.A0P(c03l, 1);
        if (isValid()) {
            updateStateImpl((NativeMap) writableMap, c03l.value);
        } else {
            AbstractC25841Lg.A05(TAG, "Race between StateWrapperImpl destruction and updateState");
        }
    }

    public final native void updateStateImpl(NativeMap nativeMap, int i);

    @Override // X.C22P
    public void updateState(WritableMap writableMap) {
        C12060fs.A0P(writableMap, 0);
        updateState(writableMap, C03L.A02);
    }
}
