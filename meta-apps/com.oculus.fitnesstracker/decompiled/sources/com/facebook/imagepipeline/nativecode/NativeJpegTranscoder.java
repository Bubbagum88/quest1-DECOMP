package com.facebook.imagepipeline.nativecode;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass125;
import X.C10860rS;
import X.C10870rT;
import X.C11Q;
import X.C11T;
import X.C11Z;
import X.C141211k;
import X.C146513s;
import java.io.InputStream;
import java.io.OutputStream;

/* loaded from: classes2.dex */
public class NativeJpegTranscoder implements AnonymousClass125 {
    public int mMaxBitmapSize;
    public boolean mResizingEnabled;
    public boolean mUseDownsamplingRatio;

    public static native void nativeTranscodeJpeg(InputStream inputStream, OutputStream outputStream, int i, int i2, int i3);

    public static native void nativeTranscodeJpegWithExifOrientation(InputStream inputStream, OutputStream outputStream, int i, int i2, int i3);

    @Override // X.AnonymousClass125
    public String getIdentifier() {
        return "NativeJpegTranscoder";
    }

    @Override // X.AnonymousClass125
    public boolean canResize(C11Z c11z, C10860rS c10860rS, C10870rT c10870rT) {
        if (c10860rS == null) {
            C10860rS c10860rS2 = C10860rS.A02;
        }
        return AnonymousClass001.A0i(C11T.A00(c10870rT, c11z, this.mResizingEnabled), 8);
    }

    @Override // X.AnonymousClass125
    public boolean canTranscode(C146513s c146513s) {
        return AnonymousClass000.A1W(c146513s, C141211k.A05);
    }

    /* JADX WARN: Code restructure failed: missing block: B:49:0x00bc, code lost:
    
        if ((r3 % 90) != 0) goto L44;
     */
    @Override // X.AnonymousClass125
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C11W transcode(X.C11Z r11, java.io.OutputStream r12, X.C10860rS r13, X.C10870rT r14, X.C146513s r15, java.lang.Integer r16) {
        /*
            r10 = this;
            if (r16 != 0) goto L8
            r0 = 85
            java.lang.Integer r16 = java.lang.Integer.valueOf(r0)
        L8:
            if (r13 != 0) goto Lc
            X.0rS r13 = X.C10860rS.A02
        Lc:
            int r0 = r10.mMaxBitmapSize
            int r5 = X.C11V.A00(r14, r13, r11, r0)
            r4 = 0
            boolean r0 = r10.mResizingEnabled     // Catch: java.lang.Throwable -> Ldc
            int r7 = X.C11T.A00(r14, r11, r0)     // Catch: java.lang.Throwable -> Ldc
            r8 = 8
            int r0 = r8 / r5
            r6 = 1
            int r1 = java.lang.Math.max(r6, r0)     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = r10.mUseDownsamplingRatio     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto L27
            r7 = r1
        L27:
            java.io.InputStream r4 = r11.A07()     // Catch: java.lang.Throwable -> Ldc
            X.0Fz r1 = X.C11T.A00     // Catch: java.lang.Throwable -> Ldc
            X.C11Z.A04(r11)     // Catch: java.lang.Throwable -> Ldc
            int r0 = r11.A00     // Catch: java.lang.Throwable -> Ldc
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> Ldc
            boolean r1 = r1.contains(r0)     // Catch: java.lang.Throwable -> Ldc
            java.lang.String r0 = "Cannot transcode from null input stream!"
            if (r1 == 0) goto L84
            int r2 = X.C11T.A01(r11)     // Catch: java.lang.Throwable -> Ldc
            X.C0G7.A02(r4, r0)     // Catch: java.lang.Throwable -> Ldc
            int r3 = r16.intValue()     // Catch: java.lang.Throwable -> Ldc
            X.C11Q.A00()     // Catch: java.lang.Throwable -> Ldc
            r1 = 0
            boolean r0 = X.C06910gm.A1V(r7, r6)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            r0 = 16
            boolean r0 = X.C06910gm.A1W(r7, r0)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = X.AnonymousClass001.A0h(r3)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            r0 = 100
            boolean r0 = X.C06910gm.A1W(r3, r0)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            switch(r2) {
                case 1: goto L72;
                case 2: goto L72;
                case 3: goto L72;
                case 4: goto L72;
                case 5: goto L72;
                case 6: goto L72;
                case 7: goto L72;
                case 8: goto L72;
                default: goto L70;
            }     // Catch: java.lang.Throwable -> Ldc
        L70:
            r0 = 0
            goto L73
        L72:
            r0 = 1
        L73:
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            if (r7 != r8) goto L7a
            if (r2 == r6) goto L7b
        L7a:
            r1 = 1
        L7b:
            java.lang.String r0 = "no transformation requested"
            X.C0G7.A03(r0, r1)     // Catch: java.lang.Throwable -> Ldc
            nativeTranscodeJpegWithExifOrientation(r4, r12, r2, r7, r3)     // Catch: java.lang.Throwable -> Ldc
            goto Lcf
        L84:
            int r3 = X.C11T.A02(r11)     // Catch: java.lang.Throwable -> Ldc
            X.C0G7.A02(r4, r0)     // Catch: java.lang.Throwable -> Ldc
            int r9 = r16.intValue()     // Catch: java.lang.Throwable -> Ldc
            X.C11Q.A00()     // Catch: java.lang.Throwable -> Ldc
            r2 = 0
            boolean r0 = X.C06910gm.A1V(r7, r6)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            r0 = 16
            boolean r0 = X.C06910gm.A1W(r7, r0)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = X.AnonymousClass001.A0h(r9)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            r0 = 100
            boolean r0 = X.C06910gm.A1W(r9, r0)
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            if (r3 < 0) goto Lbe
            r0 = 270(0x10e, float:3.78E-43)
            if (r3 > r0) goto Lbe
            int r1 = r3 % 90
            r0 = 1
            if (r1 == 0) goto Lbf
        Lbe:
            r0 = 0
        Lbf:
            X.C06910gm.A1T(r0)     // Catch: java.lang.Throwable -> Ldc
            if (r7 != r8) goto Lc6
            if (r3 == 0) goto Lc7
        Lc6:
            r2 = 1
        Lc7:
            java.lang.String r0 = "no transformation requested"
            X.C0G7.A03(r0, r2)     // Catch: java.lang.Throwable -> Ldc
            nativeTranscodeJpeg(r4, r12, r3, r7, r9)     // Catch: java.lang.Throwable -> Ldc
        Lcf:
            X.C01630Fv.A01(r4)
            r1 = 1
            if (r5 == r6) goto Ld6
            r1 = 0
        Ld6:
            X.11W r0 = new X.11W
            r0.<init>(r1)
            return r0
        Ldc:
            r0 = move-exception
            X.C01630Fv.A01(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.imagepipeline.nativecode.NativeJpegTranscoder.transcode(X.11Z, java.io.OutputStream, X.0rS, X.0rT, X.13s, java.lang.Integer):X.11W");
    }

    public NativeJpegTranscoder(boolean z, int i, boolean z2, boolean z3) {
        this.mResizingEnabled = z;
        this.mMaxBitmapSize = i;
        this.mUseDownsamplingRatio = z2;
        if (z3) {
            C11Q.A00();
        }
    }
}
