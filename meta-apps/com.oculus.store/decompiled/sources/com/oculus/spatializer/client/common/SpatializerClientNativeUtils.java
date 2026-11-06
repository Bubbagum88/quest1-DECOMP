package com.oculus.spatializer.client.common;

import X.C17940ri;
import X.C2T0;
import X.C36021nD;
import X.C38801sK;
import X.InterfaceC16980pn;
import android.util.Size;
import android.view.Surface;

/* loaded from: classes.dex */
public final class SpatializerClientNativeUtils {
    public static final C2T0 Companion = new C2T0();
    public static final InterfaceC16980pn<SpatializerClientNativeUtils> instance$delegate;

    static {
        C38801sK.loadLibrary("spatializerclient");
        instance$delegate = new C36021nD(new C17940ri(10));
    }

    private final native Object nativeGetSurfaceSize(Object obj);

    /* JADX INFO: Access modifiers changed from: private */
    public final native boolean nativeSetSurfaceBufferSize(Object obj, int i, int i2, int i3);

    public final Size getSurfaceSize(Surface surface) {
        Object objNativeGetSurfaceSize = nativeGetSurfaceSize(surface);
        if (objNativeGetSurfaceSize instanceof Size) {
            return (Size) objNativeGetSurfaceSize;
        }
        return null;
    }

    public final boolean setSurfaceBufferSize(Surface surface, int i, int i2, int i3) {
        return nativeSetSurfaceBufferSize(surface, i, i2, i3);
    }
}
