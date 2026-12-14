package com.facebook.papaya.store.encryptor.otp_eager;

import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class Encryptor {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(int i, int i2, int i3, int i4);

    static {
        C0R7.A05("papaya-store-encryptor-otp_eager");
    }
}
