package com.facebook.imagepipeline.nativecode;

import X.AnonymousClass125;
import X.C11Y;
import X.C141211k;
import X.C146513s;

/* loaded from: classes2.dex */
public class NativeJpegTranscoderFactory implements C11Y {
    public final int A00;
    public final boolean A01;
    public final boolean A02;

    @Override // X.C11Y
    public AnonymousClass125 createImageTranscoder(C146513s c146513s, boolean z) {
        if (c146513s != C141211k.A05) {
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
