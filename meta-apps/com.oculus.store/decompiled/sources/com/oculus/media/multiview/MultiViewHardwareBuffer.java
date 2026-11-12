package com.oculus.media.multiview;

import X.AnonymousClass000;
import X.C38801sK;
import android.hardware.HardwareBuffer;

/* loaded from: classes.dex */
public final class MultiViewHardwareBuffer {
    public static final Object A00 = AnonymousClass000.A0b();
    public static volatile boolean A01;

    public static final void A00() {
        if (A01) {
            return;
        }
        synchronized (A00) {
            if (!A01) {
                C38801sK.loadLibrary("multiviewsbs");
                A01 = true;
            }
        }
    }

    public static final native HardwareBuffer nativeExtractAuxIfMultiView(HardwareBuffer hardwareBuffer, int[] iArr);

    public static final native int nativeGetViewId(HardwareBuffer hardwareBuffer);

    public static final native boolean nativeIsMultiViewSupported();

    public static final native byte[] nativeReadBlobBytes(HardwareBuffer hardwareBuffer);
}
