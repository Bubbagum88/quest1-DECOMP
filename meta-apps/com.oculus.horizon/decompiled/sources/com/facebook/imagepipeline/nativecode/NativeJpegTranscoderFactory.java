package com.facebook.imagepipeline.nativecode;

import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.C2HZ;
import kotlin.C2Ha;
import kotlin.InterfaceC11202Hu;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public class NativeJpegTranscoderFactory implements InterfaceC11202Hu {
    public final int A00;
    public final boolean A01;
    public final boolean A02;

    @DoNotStrip
    @Nullable
    public ImageTranscoder createImageTranscoder(C2Ha c2Ha, boolean z) {
        if (c2Ha != C2HZ.A00) {
            return null;
        }
        return new ImageTranscoder(z, this.A00, this.A02, this.A01);
    }

    @DoNotStrip
    public NativeJpegTranscoderFactory(int i, boolean z, boolean z2) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = z2;
    }
}
