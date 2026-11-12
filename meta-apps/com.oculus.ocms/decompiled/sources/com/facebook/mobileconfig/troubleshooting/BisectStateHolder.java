package com.facebook.mobileconfig.troubleshooting;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C00770Cr;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BisectStateHolder {

    @DoNotStrip
    public final HybridData mHybridData;

    public native boolean canContinue();

    public native String getCulprit();

    public native int getLeft();

    public native int getMiddle();

    public native int getNumberOfStepsMade();

    public native int getNumberOfStepsRemaining();

    public native int getRight();

    public native int getSize();

    public native String getTaskNumber();

    public native String getUniqueId();

    public native boolean isRunning();

    static {
        C00770Cr.A02("mobileconfigtroubleshooting-jni");
    }

    public BisectStateHolder(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
