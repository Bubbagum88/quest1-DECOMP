package com.facebook.mobileconfig;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;
import kotlin.C0AB;
import kotlin.C0PP;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigMmapHandleHolder extends C0PP {

    @DoNotStrip
    public final HybridData mHybridData;

    public native String getFilename();

    static {
        C0AB.A01("mobileconfig-jni");
    }

    public MobileConfigMmapHandleHolder(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // kotlin.C0PP
    @Nullable
    public ByteBuffer getJavaByteBuffer() {
        return A00(getFilename());
    }
}
