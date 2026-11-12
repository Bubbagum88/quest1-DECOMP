package com.facebook.imagepipeline.nativecode;

import X.AbstractC39621tz;
import X.C12060fs;
import X.C39741uE;
import X.C39801uL;
import X.InterfaceC39811uM;
import X.InterfaceC40331vJ;

/* loaded from: classes.dex */
public final class NativeJpegTranscoderFactory implements InterfaceC39811uM {
    public final int A00;
    public final boolean A01;
    public final boolean A02;

    public NativeJpegTranscoderFactory(int i, boolean z, boolean z2) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = z2;
    }

    @Override // X.InterfaceC39811uM
    public InterfaceC40331vJ createImageTranscoder(C39741uE c39741uE, boolean z) {
        C12060fs.A0P(c39741uE, 0);
        if (c39741uE != AbstractC39621tz.A07) {
            return null;
        }
        int i = this.A00;
        boolean z2 = this.A02;
        boolean z3 = this.A01;
        NativeJpegTranscoder nativeJpegTranscoder = new NativeJpegTranscoder();
        nativeJpegTranscoder.mResizingEnabled = z;
        nativeJpegTranscoder.mMaxBitmapSize = i;
        nativeJpegTranscoder.mUseDownsamplingRatio = z2;
        if (!z3) {
            return nativeJpegTranscoder;
        }
        C39801uL.A00();
        return nativeJpegTranscoder;
    }
}
