package com.facebook.mobileconfig;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;
import kotlin.C05650kE;
import kotlin.C1fA;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MobileConfigMmapHandleHolder extends C1fA {

    @DoNotStrip
    public final HybridData mHybridData;

    public native String getFilename();

    static {
        C05650kE.A02("mobileconfig-jni");
    }

    public MobileConfigMmapHandleHolder(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // kotlin.C1fA
    @Nullable
    public ByteBuffer getJavaByteBuffer() {
        return A00(getFilename());
    }
}
