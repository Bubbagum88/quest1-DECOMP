package com.facebook.react.fabric;

import X.C00c;
import X.C0B1;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeMap;

/* loaded from: classes.dex */
public class SurfaceHandlerBinding implements C0B1 {
    public final HybridData mHybridData;

    private native String getModuleNameNative();

    private native int getSurfaceIdNative();

    public static native HybridData initHybrid(int i, String str);

    private native boolean isRunningNative();

    private native void setDisplayModeNative(int i);

    private native void setLayoutConstraintsNative(float f, float f2, float f3, float f4, float f5, float f6, boolean z, boolean z2, float f7);

    private native void setPropsNative(NativeMap nativeMap);

    private native void setSurfaceIdNative(int i);

    private native void startNative();

    private native void stopNative();

    @Override // X.C0B1
    public void setMountable(boolean z) {
        setDisplayModeNative(!z ? 1 : 0);
    }

    @Override // X.C0B1
    public String getModuleName() {
        return getModuleNameNative();
    }

    @Override // X.C0B1
    public int getSurfaceId() {
        return getSurfaceIdNative();
    }

    @Override // X.C0B1
    public boolean isRunning() {
        return isRunningNative();
    }

    @Override // X.C0B1
    public void setSurfaceId(int i) {
        setSurfaceIdNative(i);
    }

    static {
        C00c.A00();
    }

    @Override // X.C0B1
    public void start() {
        startNative();
    }

    @Override // X.C0B1
    public void stop() {
        stopNative();
    }
}
