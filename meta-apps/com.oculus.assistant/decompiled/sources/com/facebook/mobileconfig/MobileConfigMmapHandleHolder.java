package com.facebook.mobileconfig;

import X.AbstractC11870wO;
import X.C0Q5;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public class MobileConfigMmapHandleHolder extends AbstractC11870wO {
    public final HybridData mHybridData;

    public native String getFilename();

    static {
        C0Q5.A02("mobileconfig-jni");
    }

    public MobileConfigMmapHandleHolder(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // X.AbstractC11870wO
    public ByteBuffer getJavaByteBuffer() {
        return A00(getFilename());
    }
}
