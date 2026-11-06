package com.facebook.jsi.mdcd;

import X.C18D;
import X.C38801sK;
import java.util.Map;

/* loaded from: classes.dex */
public final class HermesCodeCoverage {
    public static final HermesCodeCoverage INSTANCE = new HermesCodeCoverage();
    public static boolean enabled;
    public static volatile boolean nativeLoadSuccess;

    public static final native void disableNative();

    public static final native void enableNative();

    public static final native Map<String, String[]> getExecutedFunctionsNative();

    public static final native boolean isEnabledNative();

    public static final boolean loadNativeIfNeeded() {
        if (nativeLoadSuccess) {
            return true;
        }
        try {
            C38801sK.loadLibrary("jsijnimdcd");
            nativeLoadSuccess = true;
        } catch (UnsatisfiedLinkError e) {
            nativeLoadSuccess = false;
            C18D.A03("HermesCodeCoverage", "fail to load native hermes mdcd library ", e);
        }
        return nativeLoadSuccess;
    }
}
