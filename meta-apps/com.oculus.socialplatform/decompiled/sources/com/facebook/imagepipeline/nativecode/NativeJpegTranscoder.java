package com.facebook.imagepipeline.nativecode;

import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C12342sa;
import kotlin.C12442sm;
import kotlin.C12572t4;
import kotlin.C13052uH;
import kotlin.C13212ub;
import kotlin.C1xD;
import kotlin.C2vN;
import kotlin.InterfaceC12742tS;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public class NativeJpegTranscoder implements InterfaceC12742tS {
    public int mMaxBitmapSize;
    public boolean mResizingEnabled;
    public boolean mUseDownsamplingRatio;

    @DoNotStrip
    public static native void nativeTranscodeJpeg(InputStream inputStream, OutputStream outputStream, int i, int i2, int i3) throws IOException;

    @DoNotStrip
    public static native void nativeTranscodeJpegWithExifOrientation(InputStream inputStream, OutputStream outputStream, int i, int i2, int i3) throws IOException;

    @Override // kotlin.InterfaceC12742tS
    public String getIdentifier() {
        return "NativeJpegTranscoder";
    }

    @Override // kotlin.InterfaceC12742tS
    public boolean canResize(C12342sa c12342sa, @Nullable C1xD c1xD, @Nullable C13212ub c13212ub) {
        if (c1xD == null) {
            C1xD c1xD2 = C1xD.A02;
        }
        return AnonymousClass001.A1T(C13052uH.A00(c13212ub, c12342sa, this.mResizingEnabled), 8);
    }

    @Override // kotlin.InterfaceC12742tS
    public boolean canTranscode(C12572t4 c12572t4) {
        return AnonymousClass001.A1Z(c12572t4, C12442sm.A05);
    }

    /* JADX WARN: Code restructure failed: missing block: B:49:0x00bd, code lost:
    
        if ((r3 % 90) != 0) goto L44;
     */
    @Override // kotlin.InterfaceC12742tS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public kotlin.C1xE transcode(kotlin.C12342sa r11, java.io.OutputStream r12, @javax.annotation.Nullable kotlin.C1xD r13, @javax.annotation.Nullable kotlin.C13212ub r14, @javax.annotation.Nullable kotlin.C12572t4 r15, @javax.annotation.Nullable java.lang.Integer r16) throws java.io.IOException {
        /*
            r10 = this;
            if (r16 != 0) goto L8
            r0 = 85
            java.lang.Integer r16 = java.lang.Integer.valueOf(r0)
        L8:
            if (r13 != 0) goto Lc
            X.1xD r13 = kotlin.C1xD.A02
        Lc:
            int r0 = r10.mMaxBitmapSize
            int r5 = kotlin.C2tR.A00(r14, r13, r11, r0)
            r4 = 0
            boolean r0 = r10.mResizingEnabled     // Catch: java.lang.Throwable -> Lde
            int r7 = kotlin.C13052uH.A00(r14, r11, r0)     // Catch: java.lang.Throwable -> Lde
            r8 = 8
            int r0 = r8 / r5
            r6 = 1
            int r1 = java.lang.Math.max(r6, r0)     // Catch: java.lang.Throwable -> Lde
            boolean r0 = r10.mUseDownsamplingRatio     // Catch: java.lang.Throwable -> Lde
            if (r0 == 0) goto L27
            r7 = r1
        L27:
            java.io.InputStream r4 = r11.A07()     // Catch: java.lang.Throwable -> Lde
            X.0Ng<java.lang.Integer> r1 = kotlin.C13052uH.A00     // Catch: java.lang.Throwable -> Lde
            kotlin.C12342sa.A04(r11)     // Catch: java.lang.Throwable -> Lde
            int r0 = r11.A00     // Catch: java.lang.Throwable -> Lde
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> Lde
            boolean r1 = r1.contains(r0)     // Catch: java.lang.Throwable -> Lde
            java.lang.String r0 = "Cannot transcode from null input stream!"
            if (r1 == 0) goto L85
            int r2 = kotlin.C13052uH.A01(r11)     // Catch: java.lang.Throwable -> Lde
            kotlin.C0No.A02(r4, r0)     // Catch: java.lang.Throwable -> Lde
            int r3 = r16.intValue()     // Catch: java.lang.Throwable -> Lde
            kotlin.C2vN.A00()     // Catch: java.lang.Throwable -> Lde
            r1 = 0
            boolean r0 = kotlin.C1Gd.A1S(r7, r6)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            r0 = 16
            boolean r0 = kotlin.C1Gd.A1T(r7, r0)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            boolean r0 = kotlin.AnonymousClass001.A1Q(r3)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            r0 = 100
            boolean r0 = kotlin.C1Gd.A1T(r3, r0)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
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
            }     // Catch: java.lang.Throwable -> Lde
        L70:
            r0 = 0
            goto L73
        L72:
            r0 = 1
        L73:
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            if (r7 != r8) goto L7a
            if (r2 == r6) goto L7b
        L7a:
            r1 = 1
        L7b:
            java.lang.String r0 = "no transformation requested"
            kotlin.C0No.A05(r1, r0)     // Catch: java.lang.Throwable -> Lde
            nativeTranscodeJpegWithExifOrientation(r4, r12, r2, r7, r3)     // Catch: java.lang.Throwable -> Lde
            goto Ld1
        L85:
            int r3 = kotlin.C13052uH.A02(r11)     // Catch: java.lang.Throwable -> Lde
            kotlin.C0No.A02(r4, r0)     // Catch: java.lang.Throwable -> Lde
            int r9 = r16.intValue()     // Catch: java.lang.Throwable -> Lde
            kotlin.C2vN.A00()     // Catch: java.lang.Throwable -> Lde
            r2 = 0
            boolean r0 = kotlin.C1Gd.A1S(r7, r6)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            r0 = 16
            boolean r0 = kotlin.C1Gd.A1T(r7, r0)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            boolean r0 = kotlin.AnonymousClass001.A1Q(r9)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            r0 = 100
            boolean r0 = kotlin.C1Gd.A1T(r9, r0)
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            if (r3 < 0) goto Lbf
            r0 = 270(0x10e, float:3.78E-43)
            if (r3 > r0) goto Lbf
            int r1 = r3 % 90
            r0 = 1
            if (r1 == 0) goto Lc0
        Lbf:
            r0 = 0
        Lc0:
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> Lde
            if (r7 != r8) goto Lc7
            if (r3 == 0) goto Lc8
        Lc7:
            r2 = 1
        Lc8:
            java.lang.String r0 = "no transformation requested"
            kotlin.C0No.A05(r2, r0)     // Catch: java.lang.Throwable -> Lde
            nativeTranscodeJpeg(r4, r12, r3, r7, r9)     // Catch: java.lang.Throwable -> Lde
        Ld1:
            kotlin.C02460Nb.A01(r4)
            r1 = 1
            if (r5 == r6) goto Ld8
            r1 = 0
        Ld8:
            X.1xE r0 = new X.1xE
            r0.<init>(r1)
            return r0
        Lde:
            r0 = move-exception
            kotlin.C02460Nb.A01(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.imagepipeline.nativecode.NativeJpegTranscoder.transcode(X.2sa, java.io.OutputStream, X.1xD, X.2ub, X.2t4, java.lang.Integer):X.1xE");
    }

    public NativeJpegTranscoder(boolean z, int i, boolean z2, boolean z3) {
        this.mResizingEnabled = z;
        this.mMaxBitmapSize = i;
        this.mUseDownsamplingRatio = z2;
        if (z3) {
            C2vN.A00();
        }
    }
}
