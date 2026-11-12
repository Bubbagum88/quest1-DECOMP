package com.facebook.privacy.acs;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.DoNotOptimize;
import javax.annotation.Nullable;
import kotlin.C00770Cr;

@DoNotOptimize
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class VoprfRistretto {
    public static native int sodiumInit();

    public native int blind(byte[] bArr, byte[] bArr2, byte[] bArr3);

    public native int computeSharedSecret(byte[] bArr, byte[] bArr2, byte[] bArr3);

    public native int getCurveBytes();

    public native int getCurveScalarBytes();

    public native int unblind(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, boolean z, @Nullable byte[] bArr5, @Nullable byte[] bArr6, byte[] bArr7);

    static {
        C00770Cr.A02("voprf-ristretto");
        if (sodiumInit() == -1) {
            System.err.println("sodiumInit() failed.");
        }
    }
}
