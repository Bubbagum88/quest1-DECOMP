package com.facebook.jni;

import X.C1YQ;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class CpuCapabilitiesJni {
    static {
        C1YQ.loadLibrary("fb");
    }

    public static native boolean nativeDeviceSupportsNeon();

    public static native boolean nativeDeviceSupportsVFPFP16();

    public static native boolean nativeDeviceSupportsX86();

    public static native ArrayList<String> nativeGetArmFeatures();
}
