package com.facebook.mobileconfig;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C0AB;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigFetcherHandler {

    @DoNotStrip
    public final HybridData mHybridData;

    @DoNotStrip
    private native void onCompletion(boolean z, String str);

    static {
        C0AB.A01("mobileconfig-jni");
    }

    @DoNotStrip
    public MobileConfigFetcherHandler(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
