package com.facebook.mobileconfig;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.nativeloader.NativeLoader;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigFetcherHandler {

    @DoNotStrip
    public final HybridData mHybridData;

    @DoNotStrip
    private native void onCompletion(boolean z, String str);

    static {
        NativeLoader.loadLibrary("mobileconfig-jni");
    }

    @DoNotStrip
    public MobileConfigFetcherHandler(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
