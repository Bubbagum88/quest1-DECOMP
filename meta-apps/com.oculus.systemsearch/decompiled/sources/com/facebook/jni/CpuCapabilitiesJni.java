package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;

@com.facebook.h.a.a
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuCapabilitiesJni {
    static {
        com.facebook.soloader.a.a.a(com.facebook.common.b.a.a.z);
    }

    @com.facebook.h.a.a
    public static native boolean nativeDeviceSupportsNeon();

    @com.facebook.h.a.a
    public static native boolean nativeDeviceSupportsVFPFP16();

    @com.facebook.h.a.a
    public static native boolean nativeDeviceSupportsX86();
}
