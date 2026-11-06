package com.facebook.tigon.javaservice;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class AbstractRequestToken {

    @DoNotStrip
    public HybridData mHybridData;

    @DoNotStrip
    public abstract void cancel();

    @DoNotStrip
    public abstract void changeHttpPriority(byte b, boolean z);

    public AbstractRequestToken(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
