package com.facebook.jni;

import com.facebook.soloader.nativeloader.NativeLoader;

/* loaded from: classes.dex */
public class CpuCapabilitiesJni {
    public static native boolean nativeDeviceSupportsNeon();

    public static native boolean nativeDeviceSupportsVFPFP16();

    public static native boolean nativeDeviceSupportsX86();

    static {
        NativeLoader.loadLibrary("fb", 0);
    }
}
