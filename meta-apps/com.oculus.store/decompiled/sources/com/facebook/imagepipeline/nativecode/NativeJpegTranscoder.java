package com.facebook.imagepipeline.nativecode;

import X.AbstractC39611tx;
import X.AbstractC39621tz;
import X.C39501tl;
import X.C39671u6;
import X.C39741uE;
import X.C40341vK;
import X.InterfaceC40331vJ;
import java.io.InputStream;
import java.io.OutputStream;

/* loaded from: classes.dex */
public class NativeJpegTranscoder implements InterfaceC40331vJ {
    public int mMaxBitmapSize;
    public boolean mResizingEnabled;
    public boolean mUseDownsamplingRatio;

    public static native void nativeTranscodeJpeg(InputStream inputStream, OutputStream outputStream, int i, int i2, int i3);

    public static native void nativeTranscodeJpegWithExifOrientation(InputStream inputStream, OutputStream outputStream, int i, int i2, int i3);

    @Override // X.InterfaceC40331vJ
    public boolean canResize(C39501tl c39501tl, C40341vK c40341vK, C39671u6 c39671u6) {
        if (c40341vK == null) {
            c40341vK = C40341vK.A02;
        }
        return AbstractC39611tx.A00(c39671u6, c40341vK, c39501tl, this.mResizingEnabled) < 8;
    }

    @Override // X.InterfaceC40331vJ
    public boolean canTranscode(C39741uE c39741uE) {
        return c39741uE == AbstractC39621tz.A07;
    }

    @Override // X.InterfaceC40331vJ
    public String getIdentifier() {
        return "NativeJpegTranscoder";
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x00c3  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00d0 A[Catch: all -> 0x00f2, TRY_LEAVE, TryCatch #0 {all -> 0x00f2, blocks: (B:7:0x0013, B:10:0x0027, B:13:0x003e, B:15:0x0051, B:17:0x005a, B:19:0x0061, B:21:0x006a, B:22:0x006d, B:25:0x0073, B:31:0x007f, B:60:0x00ed, B:61:0x00f1, B:32:0x0089, B:34:0x009c, B:36:0x00a5, B:38:0x00ac, B:40:0x00b5, B:44:0x00be, B:47:0x00c4, B:53:0x00d0, B:59:0x00e8), top: B:65:0x0013 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00e8 A[Catch: all -> 0x00f2, TRY_ENTER, TryCatch #0 {all -> 0x00f2, blocks: (B:7:0x0013, B:10:0x0027, B:13:0x003e, B:15:0x0051, B:17:0x005a, B:19:0x0061, B:21:0x006a, B:22:0x006d, B:25:0x0073, B:31:0x007f, B:60:0x00ed, B:61:0x00f1, B:32:0x0089, B:34:0x009c, B:36:0x00a5, B:38:0x00ac, B:40:0x00b5, B:44:0x00be, B:47:0x00c4, B:53:0x00d0, B:59:0x00e8), top: B:65:0x0013 }] */
    @Override // X.InterfaceC40331vJ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C39711uB transcode(X.C39501tl r11, java.io.OutputStream r12, X.C40341vK r13, X.C39671u6 r14, X.C39741uE r15, java.lang.Integer r16, android.graphics.ColorSpace r17) throws java.io.IOException {
        /*
            r10 = this;
            if (r16 != 0) goto L8
            r0 = 85
            java.lang.Integer r16 = java.lang.Integer.valueOf(r0)
        L8:
            if (r13 != 0) goto Lc
            X.1vK r13 = X.C40341vK.A02
        Lc:
            int r0 = r10.mMaxBitmapSize
            int r3 = X.AbstractC39631u0.A00(r14, r13, r11, r0)
            r2 = 0
            boolean r0 = r10.mResizingEnabled     // Catch: java.lang.Throwable -> Lf2
            int r5 = X.AbstractC39611tx.A00(r14, r13, r11, r0)     // Catch: java.lang.Throwable -> Lf2
            r6 = 8
            int r0 = r6 / r3
            r4 = 1
            int r1 = java.lang.Math.max(r4, r0)     // Catch: java.lang.Throwable -> Lf2
            boolean r0 = r10.mUseDownsamplingRatio     // Catch: java.lang.Throwable -> Lf2
            if (r0 == 0) goto L27
            r5 = r1
        L27:
            java.io.InputStream r2 = r11.A06()     // Catch: java.lang.Throwable -> Lf2
            X.0Rd<java.lang.Integer> r1 = X.AbstractC39611tx.A00     // Catch: java.lang.Throwable -> Lf2
            X.C39501tl.A03(r11)     // Catch: java.lang.Throwable -> Lf2
            int r0 = r11.A00     // Catch: java.lang.Throwable -> Lf2
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> Lf2
            boolean r1 = r1.contains(r0)     // Catch: java.lang.Throwable -> Lf2
            java.lang.String r0 = "Cannot transcode from null input stream!"
            if (r1 == 0) goto L89
            int r1 = X.AbstractC39611tx.A01(r13, r11)     // Catch: java.lang.Throwable -> Lf2
            X.AbstractC28951ad.A02(r2, r0)     // Catch: java.lang.Throwable -> Lf2
            int r7 = r16.intValue()     // Catch: java.lang.Throwable -> Lf2
            X.C39801uL.A00()     // Catch: java.lang.Throwable -> Lf2
            r8 = 0
            boolean r0 = X.AnonymousClass002.A1P(r5, r4)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            r0 = 16
            boolean r0 = X.AnonymousClass002.A1R(r5, r0)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            boolean r0 = X.AnonymousClass002.A1J(r7)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            r0 = 100
            boolean r0 = X.AnonymousClass002.A1R(r7, r0)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            switch(r1) {
                case 1: goto L72;
                case 2: goto L72;
                case 3: goto L72;
                case 4: goto L72;
                case 5: goto L72;
                case 6: goto L72;
                case 7: goto L72;
                case 8: goto L72;
                default: goto L70;
            }     // Catch: java.lang.Throwable -> Lf2
        L70:
            r0 = 0
            goto L73
        L72:
            r0 = 1
        L73:
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            if (r5 != r6) goto L7a
            if (r1 == r4) goto L7b
        L7a:
            r8 = 1
        L7b:
            java.lang.String r0 = "no transformation requested"
            if (r8 == 0) goto Led
            r2.getClass()     // Catch: java.lang.Throwable -> Lf2
            r12.getClass()     // Catch: java.lang.Throwable -> Lf2
            nativeTranscodeJpegWithExifOrientation(r2, r12, r1, r5, r7)     // Catch: java.lang.Throwable -> Lf2
            goto Ld9
        L89:
            int r7 = X.AbstractC39611tx.A02(r13, r11)     // Catch: java.lang.Throwable -> Lf2
            X.AbstractC28951ad.A02(r2, r0)     // Catch: java.lang.Throwable -> Lf2
            int r8 = r16.intValue()     // Catch: java.lang.Throwable -> Lf2
            X.C39801uL.A00()     // Catch: java.lang.Throwable -> Lf2
            r9 = 0
            boolean r0 = X.AnonymousClass002.A1P(r5, r4)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            r0 = 16
            boolean r0 = X.AnonymousClass002.A1R(r5, r0)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            boolean r0 = X.AnonymousClass002.A1J(r8)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            r0 = 100
            boolean r0 = X.AnonymousClass002.A1R(r8, r0)
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            if (r7 < 0) goto Lc3
            r0 = 270(0x10e, float:3.78E-43)
            if (r7 > r0) goto Lc3
            int r1 = r7 % 90
            r0 = 1
            if (r1 == 0) goto Lc4
        Lc3:
            r0 = 0
        Lc4:
            X.AbstractC28951ad.A04(r0)     // Catch: java.lang.Throwable -> Lf2
            if (r5 != r6) goto Lcb
            if (r7 == 0) goto Lcc
        Lcb:
            r9 = 1
        Lcc:
            java.lang.String r0 = "no transformation requested"
            if (r9 == 0) goto Le8
            r2.getClass()     // Catch: java.lang.Throwable -> Lf2
            r12.getClass()     // Catch: java.lang.Throwable -> Lf2
            nativeTranscodeJpeg(r2, r12, r7, r5, r8)     // Catch: java.lang.Throwable -> Lf2
        Ld9:
            X.C39641u1.A00(r2)
            r2 = 1
            if (r3 == r4) goto Le0
            r2 = 0
        Le0:
            X.1uE r1 = X.AbstractC39621tz.A07
            X.1uB r0 = new X.1uB
            r0.<init>(r1, r2)
            return r0
        Le8:
            java.lang.IllegalArgumentException r0 = X.AnonymousClass002.A0f(r0)     // Catch: java.lang.Throwable -> Lf2
            goto Lf1
        Led:
            java.lang.IllegalArgumentException r0 = X.AnonymousClass002.A0f(r0)     // Catch: java.lang.Throwable -> Lf2
        Lf1:
            throw r0     // Catch: java.lang.Throwable -> Lf2
        Lf2:
            r0 = move-exception
            X.C39641u1.A00(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.imagepipeline.nativecode.NativeJpegTranscoder.transcode(X.1tl, java.io.OutputStream, X.1vK, X.1u6, X.1uE, java.lang.Integer, android.graphics.ColorSpace):X.1uB");
    }
}
