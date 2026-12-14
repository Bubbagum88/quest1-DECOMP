package com.facebook.imagepipeline.nativecode;

import X.C12350yb;
import X.C12360yc;

/* loaded from: classes2.dex */
public class NativeJpegTranscoderFactory {
    public final int A00;
    public final boolean A01;
    public final boolean A02;

    public NativeJpegTranscoder createImageTranscoder(C12360yc c12360yc, boolean z) {
        if (c12360yc != C12350yb.A00) {
            return null;
        }
        return new NativeJpegTranscoder(z, this.A00, this.A02, this.A01);
    }

    public NativeJpegTranscoderFactory(int i, boolean z, boolean z2) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = z2;
    }
}
