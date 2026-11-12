package X;

import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.1vA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40251vA extends AbstractC40301vG<C39501tl, C39501tl> {
    public boolean A00;
    public final C40311vH A01;
    public final InterfaceC40391vP A02;
    public final InterfaceC39811uM A03;
    public final boolean A04;
    public final /* synthetic */ C40281vD A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C40251vA(InterfaceC40921wI interfaceC40921wI, InterfaceC40921wI<C39501tl> interfaceC40921wI2, InterfaceC40391vP interfaceC40391vP, boolean z, InterfaceC39811uM interfaceC39811uM) {
        super(interfaceC40921wI);
        this.A05 = interfaceC40391vP;
        this.A00 = false;
        this.A02 = interfaceC40921wI2;
        Boolean bool = ((C437827v) interfaceC40921wI2).A07.A0H;
        this.A04 = bool != null ? bool.booleanValue() : interfaceC39811uM;
        this.A03 = z;
        this.A01 = new C40311vH(new InterfaceC40401vQ() { // from class: X.1v9
            @Override // X.InterfaceC40401vQ
            public final void AKy(C39501tl c39501tl, int i) throws IOException {
                C39671u6 c39671u6;
                C39711uB c39711uBTranscode;
                int i2;
                long j;
                AnonymousClass104 anonymousClass104;
                int i3 = i;
                C40251vA c40251vA = this.A00;
                if (c39501tl == null) {
                    ((AbstractC40301vG) c40251vA).A00.AFW(null, i3);
                    return;
                }
                InterfaceC39811uM interfaceC39811uM2 = c40251vA.A03;
                C39501tl.A03(c39501tl);
                InterfaceC40331vJ interfaceC40331vJCreateImageTranscoder = interfaceC39811uM2.createImageTranscoder(c39501tl.A07, c40251vA.A04);
                interfaceC40331vJCreateImageTranscoder.getClass();
                InterfaceC40391vP interfaceC40391vP2 = c40251vA.A02;
                C437827v c437827v = (C437827v) interfaceC40391vP2;
                C1vE c1vE = c437827v.A05;
                c1vE.AGN(interfaceC40391vP2, "ResizeAndRotateProducer");
                C437627t c437627t = c437827v.A07;
                AbstractC39911uW abstractC39911uW = c40251vA.A05.A00.A01;
                C39891uU c39891uU = new C39891uU(abstractC39911uW, abstractC39911uW.A00[0]);
                try {
                    try {
                        C40341vK c40341vK = c437627t.A09;
                        c39671u6 = c437627t.A08;
                        C39501tl.A03(c39501tl);
                        c39711uBTranscode = interfaceC40331vJCreateImageTranscoder.transcode(c39501tl, c39891uU, c40341vK, c39671u6, null, 85, c39501tl.A06);
                        i2 = c39711uBTranscode.A00;
                    } finally {
                        c39891uU.close();
                    }
                } catch (Exception e) {
                    c1vE.AGJ(interfaceC40391vP2, "ResizeAndRotateProducer", e, null);
                    if ((i3 & 1) == 1) {
                        ((AbstractC40301vG) c40251vA).A00.AES(e);
                    }
                }
                if (i2 == 2) {
                    throw AnonymousClass000.A0d("Error while transcoding the image");
                }
                String identifier = interfaceC40331vJCreateImageTranscoder.getIdentifier();
                if (c1vE.AKn(interfaceC40391vP2, "ResizeAndRotateProducer")) {
                    C39501tl.A03(c39501tl);
                    int i4 = c39501tl.A05;
                    C39501tl.A03(c39501tl);
                    String strA0A = AbstractC10410d4.A0A(i4, c39501tl.A01, "x");
                    String strA0A2 = c39671u6 != null ? AbstractC10410d4.A0A(c39671u6.A01, c39671u6.A00, "x") : "Unspecified";
                    HashMap mapA0w = AnonymousClass000.A0w();
                    C39501tl.A03(c39501tl);
                    mapA0w.put("Image format", String.valueOf(c39501tl.A07));
                    mapA0w.put("Original size", strA0A);
                    mapA0w.put("Requested size", strA0A2);
                    C40311vH c40311vH = c40251vA.A01;
                    synchronized (c40311vH) {
                        try {
                            j = c40311vH.A01 - c40311vH.A02;
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    mapA0w.put("queueTime", String.valueOf(j));
                    mapA0w.put("Transcoder id", identifier);
                    mapA0w.put("Transcoding result", String.valueOf(c39711uBTranscode));
                    anonymousClass104 = new AnonymousClass104(mapA0w);
                } else {
                    anonymousClass104 = null;
                }
                C40091uu c40091uuA00 = AbstractC40081ut.A00(c39891uU.A00());
                try {
                    C39501tl c39501tl2 = new C39501tl(c40091uuA00);
                    c39501tl2.A07 = c39711uBTranscode.A01;
                    try {
                        C39501tl.A02(c39501tl2);
                        c1vE.AGL(interfaceC40391vP2, "ResizeAndRotateProducer", anonymousClass104);
                        if (i2 != 1) {
                            i3 = i | 16;
                        }
                        ((AbstractC40301vG) c40251vA).A00.AFW(c39501tl2, i3);
                        c40091uuA00.close();
                    } finally {
                        c39501tl2.close();
                    }
                } catch (Throwable th2) {
                    c40091uuA00.close();
                    throw th2;
                }
            }
        }, interfaceC40391vP.A01, 100);
        interfaceC40921wI2.A1b(new C52172fO(interfaceC40921wI, 7, this));
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x007f  */
    @Override // X.C1U0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void A04(java.lang.Object r9, int r10) throws java.io.IOException {
        /*
            r8 = this;
            X.1tl r9 = (X.C39501tl) r9
            boolean r0 = r8.A00
            if (r0 != 0) goto L17
            r5 = 1
            r0 = r10 & 1
            if (r0 == r5) goto Lc
            r5 = 0
        Lc:
            if (r9 != 0) goto L18
            if (r5 == 0) goto L17
            X.1wI<O> r2 = r8.A00
            r1 = 0
            r0 = 1
            r2.AFW(r1, r0)
        L17:
            return
        L18:
            X.C39501tl.A03(r9)
            X.1uE r4 = r9.A07
            X.1vP r3 = r8.A02
            r0 = r3
            X.27v r0 = (X.C437827v) r0
            X.27t r2 = r0.A07
            X.1uM r1 = r8.A03
            boolean r0 = r8.A04
            X.1vJ r7 = r1.createImageTranscoder(r4, r0)
            r7.getClass()
            X.C39501tl.A03(r9)
            X.1uE r1 = r9.A07
            X.1uE r0 = X.C39741uE.A02
            if (r1 != r0) goto L41
            com.facebook.common.util.TriState r1 = com.facebook.common.util.TriState.A03
        L3a:
            if (r5 != 0) goto L85
            com.facebook.common.util.TriState r0 = com.facebook.common.util.TriState.A03
            if (r1 != r0) goto L85
            return
        L41:
            X.C39501tl.A03(r9)
            X.1uE r0 = r9.A07
            boolean r0 = r7.canTranscode(r0)
            if (r0 != 0) goto L4f
            com.facebook.common.util.TriState r1 = com.facebook.common.util.TriState.A02
            goto L3a
        L4f:
            X.1vK r6 = r2.A09
            boolean r0 = r6.A01
            if (r0 != 0) goto L77
            int r0 = X.AbstractC39611tx.A02(r6, r9)
            if (r0 != 0) goto L71
            int r1 = r6.A00
            r0 = -2
            if (r1 == r0) goto L74
            X.0Rd<java.lang.Integer> r1 = X.AbstractC39611tx.A00
            X.C39501tl.A03(r9)
            int r0 = r9.A00
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L77
        L71:
            com.facebook.common.util.TriState r1 = com.facebook.common.util.TriState.A04
            goto L3a
        L74:
            r0 = 0
            r9.A00 = r0
        L77:
            X.1u6 r0 = r2.A08
            boolean r0 = r7.canResize(r9, r6, r0)
            if (r0 != 0) goto L71
            X.C39501tl.A03(r9)
            com.facebook.common.util.TriState r1 = com.facebook.common.util.TriState.A02
            goto L3a
        L85:
            com.facebook.common.util.TriState r0 = com.facebook.common.util.TriState.A04
            if (r1 == r0) goto Lb5
            X.1uE r0 = X.AbstractC39621tz.A07
            if (r4 == r0) goto L91
            X.1uE r0 = X.AbstractC39621tz.A05
            if (r4 != r0) goto Laf
        L91:
            X.1vK r0 = r2.A09
            boolean r0 = r0.A01
            if (r0 != 0) goto Laf
            X.C39501tl.A03(r9)
            int r0 = r9.A02
            if (r0 == 0) goto Laf
            X.C39501tl.A03(r9)
            int r1 = r9.A02
            r0 = -1
            if (r1 == r0) goto Laf
            r0 = 0
            X.1tl r9 = X.C39501tl.A01(r9)
            if (r9 == 0) goto Laf
            r9.A02 = r0
        Laf:
            X.1wI<O> r0 = r8.A00
            r0.AFW(r9, r10)
            return
        Lb5:
            X.1vH r1 = r8.A01
            boolean r0 = r1.A04(r9, r10)
            if (r0 == 0) goto L17
            if (r5 != 0) goto Lc5
            boolean r0 = r3.ABf()
            if (r0 == 0) goto L17
        Lc5:
            X.C40311vH.A02(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C40251vA.A04(java.lang.Object, int):void");
    }
}
