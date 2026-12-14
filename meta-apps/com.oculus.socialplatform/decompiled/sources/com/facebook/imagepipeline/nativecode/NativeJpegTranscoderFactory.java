package com.facebook.imagepipeline.nativecode;

import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.C12442sm;
import kotlin.C12572t4;
import kotlin.C2vQ;
import kotlin.InterfaceC12742tS;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public class NativeJpegTranscoderFactory implements C2vQ {
    public final int A00;
    public final boolean A01;
    public final boolean A02;

    @Override // kotlin.C2vQ
    @DoNotStrip
    @Nullable
    public InterfaceC12742tS createImageTranscoder(C12572t4 c12572t4, boolean z) {
        if (c12572t4 != C12442sm.A05) {
            return null;
        }
        return new NativeJpegTranscoder(z, this.A00, this.A02, this.A01);
    }

    @DoNotStrip
    public NativeJpegTranscoderFactory(int i, boolean z, boolean z2) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = z2;
    }
}
