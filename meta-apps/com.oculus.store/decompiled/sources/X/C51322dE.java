package X;

import java.util.ArrayList;

/* renamed from: X.2dE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C51322dE implements InterfaceC51542da {
    public float A00;
    public InterfaceC51472dT A01;
    public C51382dK A02;
    public ArrayList<C51382dK> A03;
    public boolean A04;

    public C51322dE(C51502dW c51502dW) {
        this.A02 = null;
        this.A00 = 0.0f;
        this.A03 = new ArrayList<>();
        this.A04 = false;
        this.A01 = new C51392dL(this, c51502dW);
    }

    public static C51382dK A00(C51322dE c51322dE, C51382dK c51382dK, boolean[] zArr) {
        Integer num;
        InterfaceC51472dT interfaceC51472dT = c51322dE.A01;
        int i = ((C51392dL) interfaceC51472dT).A00;
        C51382dK c51382dK2 = null;
        float f = 0.0f;
        for (int i2 = 0; i2 < i; i2++) {
            float fAAR = interfaceC51472dT.AAR(i2);
            if (fAAR < 0.0f) {
                C51382dK c51382dKAAQ = interfaceC51472dT.AAQ(i2);
                if ((zArr == null || !zArr[c51382dKAAQ.A01]) && c51382dKAAQ != c51382dK && (((num = c51382dKAAQ.A06) == C1VU.A0C || num == C1VU.A0N) && fAAR < f)) {
                    f = fAAR;
                    c51382dK2 = c51382dKAAQ;
                }
            }
        }
        return c51382dK2;
    }

    public final void A03(C51322dE c51322dE, C51312dD c51312dD, boolean z) {
        if (!(this instanceof C51372dJ)) {
            C51392dL c51392dL = (C51392dL) this.A01;
            C51382dK c51382dK = c51322dE.A02;
            float fA5C = c51392dL.A5C(c51382dK);
            c51392dL.AKA(c51382dK, z);
            InterfaceC51472dT interfaceC51472dT = c51322dE.A01;
            int i = ((C51392dL) interfaceC51472dT).A00;
            for (int i2 = 0; i2 < i; i2++) {
                C51382dK c51382dKAAQ = interfaceC51472dT.AAQ(i2);
                c51392dL.A1R(c51382dKAAQ, interfaceC51472dT.A5C(c51382dKAAQ) * fA5C, z);
            }
            this.A00 += c51322dE.A00 * fA5C;
            if (z) {
                c51322dE.A02.A02(this);
            }
            if (this.A02 == null || c51392dL.A00 != 0) {
                return;
            }
            this.A04 = true;
            c51312dD.A04 = true;
            return;
        }
        C51372dJ c51372dJ = (C51372dJ) this;
        C51382dK c51382dK2 = c51322dE.A02;
        if (c51382dK2 != null) {
            InterfaceC51472dT interfaceC51472dT2 = c51322dE.A01;
            int i3 = ((C51392dL) interfaceC51472dT2).A00;
            for (int i4 = 0; i4 < i3; i4++) {
                C51382dK c51382dKAAQ2 = interfaceC51472dT2.AAQ(i4);
                float fAAR = interfaceC51472dT2.AAR(i4);
                C51452dR c51452dR = c51372dJ.A02;
                c51452dR.A01 = c51382dKAAQ2;
                boolean z2 = true;
                int i5 = 0;
                if (c51382dKAAQ2.A07) {
                    do {
                        float[] fArr = c51382dKAAQ2.A09;
                        float f = fArr[i5] + (c51382dK2.A09[i5] * fAAR);
                        fArr[i5] = f;
                        if (Math.abs(f) < 1.0E-4f) {
                            fArr[i5] = 0.0f;
                        } else {
                            z2 = false;
                        }
                        i5++;
                    } while (i5 < 9);
                    if (z2) {
                        C51372dJ.A02(c51452dR.A02, c51382dKAAQ2);
                    }
                } else {
                    do {
                        float f2 = c51382dK2.A09[i5];
                        if (f2 != 0.0f) {
                            float f3 = f2 * fAAR;
                            if (Math.abs(f3) < 1.0E-4f) {
                                f3 = 0.0f;
                            }
                            c51382dKAAQ2.A09[i5] = f3;
                        } else {
                            c51382dKAAQ2.A09[i5] = 0.0f;
                        }
                        i5++;
                    } while (i5 < 9);
                    C51372dJ.A01(c51372dJ, c51382dKAAQ2);
                }
                ((C51322dE) c51372dJ).A00 += c51322dE.A00 * fAAR;
            }
            C51372dJ.A02(c51372dJ, c51382dK2);
        }
    }

    public final void A04(C51312dD c51312dD, C51382dK c51382dK, boolean z) {
        if (c51382dK.A08) {
            InterfaceC51472dT interfaceC51472dT = this.A01;
            this.A00 += c51382dK.A00 * interfaceC51472dT.A5C(c51382dK);
            interfaceC51472dT.AKA(c51382dK, z);
            if (z) {
                c51382dK.A02(this);
            }
            if (((C51392dL) interfaceC51472dT).A00 == 0) {
                this.A04 = true;
                c51312dD.A04 = true;
            }
        }
    }

    public final void A05(C51382dK c51382dK) {
        C51382dK c51382dK2 = this.A02;
        if (c51382dK2 != null) {
            this.A01.AJ1(c51382dK2, -1.0f);
            this.A02.A03 = -1;
            this.A02 = null;
        }
        InterfaceC51472dT interfaceC51472dT = this.A01;
        float fAKA = interfaceC51472dT.AKA(c51382dK, true) * (-1.0f);
        this.A02 = c51382dK;
        if (fAKA != 1.0f) {
            this.A00 /= fAKA;
            C51392dL c51392dL = (C51392dL) interfaceC51472dT;
            int i = c51392dL.A01;
            for (int i2 = 0; i != -1 && i2 < c51392dL.A00; i2++) {
                float[] fArr = c51392dL.A02;
                fArr[i] = fArr[i] / fAKA;
                i = c51392dL.A04[i];
            }
        }
    }

    public final void A06(C51382dK c51382dK, C51382dK c51382dK2, C51382dK c51382dK3, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        InterfaceC51472dT interfaceC51472dT = this.A01;
        if (z) {
            interfaceC51472dT.AJ1(c51382dK, 1.0f);
            interfaceC51472dT.AJ1(c51382dK2, -1.0f);
            interfaceC51472dT.AJ1(c51382dK3, -1.0f);
        } else {
            interfaceC51472dT.AJ1(c51382dK, -1.0f);
            interfaceC51472dT.AJ1(c51382dK2, 1.0f);
            interfaceC51472dT.AJ1(c51382dK3, 1.0f);
        }
    }

    public final void A07(C51382dK c51382dK, C51382dK c51382dK2, C51382dK c51382dK3, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        InterfaceC51472dT interfaceC51472dT = this.A01;
        if (z) {
            interfaceC51472dT.AJ1(c51382dK, 1.0f);
            interfaceC51472dT.AJ1(c51382dK2, -1.0f);
            interfaceC51472dT.AJ1(c51382dK3, 1.0f);
        } else {
            interfaceC51472dT.AJ1(c51382dK, -1.0f);
            interfaceC51472dT.AJ1(c51382dK2, 1.0f);
            interfaceC51472dT.AJ1(c51382dK3, -1.0f);
        }
    }

    @Override // X.InterfaceC51542da
    public final boolean isEmpty() {
        return this instanceof C51372dJ ? ((C51372dJ) this).A00 == 0 : this.A02 == null && this.A00 == 0.0f && ((C51392dL) this.A01).A00 == 0;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0060  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            r11 = this;
            X.2dK r1 = r11.A02
            if (r1 != 0) goto L87
            java.lang.String r1 = "0"
        L6:
            java.lang.String r0 = " = "
            java.lang.String r8 = X.AbstractC10410d4.A0G(r1, r0)
            float r1 = r11.A00
            r7 = 0
            r10 = 0
            int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
            if (r0 == 0) goto L85
            java.lang.StringBuilder r0 = X.AnonymousClass002.A0u(r8)
            r0.append(r1)
            java.lang.String r8 = r0.toString()
            r9 = 1
        L20:
            X.2dT r6 = r11.A01
            r0 = r6
            X.2dL r0 = (X.C51392dL) r0
            int r5 = r0.A00
        L27:
            if (r7 >= r5) goto L8f
            X.2dK r1 = r6.AAQ(r7)
            if (r1 == 0) goto L5d
            float r4 = r6.AAR(r7)
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 == 0) goto L5d
            java.lang.String r3 = r1.toString()
            r2 = -1082130432(0xffffffffbf800000, float:-1.0)
            if (r9 != 0) goto L6a
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 >= 0) goto L4e
            java.lang.StringBuilder r1 = X.AnonymousClass002.A0u(r8)
            java.lang.String r0 = "- "
        L49:
            java.lang.String r8 = X.AnonymousClass000.A0i(r0, r1)
            float r4 = r4 * r2
        L4e:
            r0 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r0 != 0) goto L60
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0l()
        L58:
            java.lang.String r8 = X.AnonymousClass002.A0m(r8, r3, r0)
            r9 = 1
        L5d:
            int r7 = r7 + 1
            goto L27
        L60:
            java.lang.StringBuilder r0 = X.AnonymousClass002.A0u(r8)
            r0.append(r4)
            java.lang.String r8 = " "
            goto L58
        L6a:
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0l()
            if (r0 <= 0) goto L7f
            r1.append(r8)
            java.lang.String r0 = " + "
            r1.append(r0)
            java.lang.String r8 = X.AbstractC10410d4.A0G(r8, r0)
            goto L4e
        L7f:
            r1.append(r8)
            java.lang.String r0 = " - "
            goto L49
        L85:
            r9 = 0
            goto L20
        L87:
            java.lang.String r0 = ""
            java.lang.String r1 = X.AnonymousClass003.A0c(r0, r1)
            goto L6
        L8f:
            if (r9 != 0) goto L97
            java.lang.String r0 = "0.0"
            java.lang.String r8 = X.AbstractC10410d4.A0G(r8, r0)
        L97:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51322dE.toString():java.lang.String");
    }

    public C51322dE() {
        this.A02 = null;
        this.A00 = 0.0f;
        this.A03 = AnonymousClass000.A0t();
        this.A04 = false;
    }
}
