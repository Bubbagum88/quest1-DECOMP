package com.facebook.mobileconfig;

import X.C0Pj;
import X.C0Q5;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class MobileConfigOverridesTableHolder implements C0Pj {
    public final HybridData mHybridData;

    @Override // X.C0Pj
    public native boolean boolOverrideForParam(long j, boolean z);

    @Override // X.C0Pj
    public native double doubleOverrideForParam(long j, double d);

    public native String experimentOverrideForUniverse(String str);

    public native String groupOverrideForUniverse(String str);

    @Override // X.C0Pj
    public native boolean hasBoolOverrideForParam(long j);

    @Override // X.C0Pj
    public native boolean hasDoubleOverrideForParam(long j);

    @Override // X.C0Pj
    public native boolean hasIntOverrideForParam(long j);

    public native boolean hasNullOverrideForParam(long j);

    public native boolean hasOverrideForUniverse(String str);

    @Override // X.C0Pj
    public native boolean hasStringOverrideForParam(long j);

    @Override // X.C0Pj
    public native long intOverrideForParam(long j, long j2);

    public native void removeAllOverrides();

    public native void removeOverrideForParam(long j);

    public native void removeOverridesForQEUniverse(String str);

    public native void setOverridesFileUpdatedCallback(MobileConfigUpdateOverridesTableCallback mobileConfigUpdateOverridesTableCallback);

    @Override // X.C0Pj
    public native String stringOverrideForParam(long j, String str);

    public native void updateOverrideForBool(long j, boolean z);

    public native void updateOverrideForDouble(long j, double d);

    public native void updateOverrideForInt(long j, long j2);

    public native void updateOverrideForQE(String str, String str2, String str3);

    public native void updateOverrideForString(long j, String str);

    static {
        C0Q5.A02("mobileconfig-jni");
    }

    public MobileConfigOverridesTableHolder(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // X.C0Pj
    public void updateOverrideForParam(long j, boolean z) {
        updateOverrideForBool(j, z);
    }
}
