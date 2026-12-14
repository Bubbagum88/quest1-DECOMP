package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.ArrayList;

/* renamed from: X.19n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C151219n implements InterfaceC152319y {
    public InterfaceC152119w A01;
    public C151419p A02 = null;
    public float A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public ArrayList A03 = AnonymousClass000.A0i();
    public boolean A04 = false;

    public final void A06(C151419p c151419p, C151419p c151419p2, C151419p c151419p3, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        InterfaceC152119w interfaceC152119w = this.A01;
        if (z) {
            interfaceC152119w.A6n(c151419p, 1.0f);
            interfaceC152119w.A6n(c151419p2, -1.0f);
            interfaceC152119w.A6n(c151419p3, -1.0f);
        } else {
            interfaceC152119w.A6n(c151419p, -1.0f);
            interfaceC152119w.A6n(c151419p2, 1.0f);
            interfaceC152119w.A6n(c151419p3, 1.0f);
        }
    }

    public final void A07(C151419p c151419p, C151419p c151419p2, C151419p c151419p3, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        InterfaceC152119w interfaceC152119w = this.A01;
        if (z) {
            interfaceC152119w.A6n(c151419p, 1.0f);
            interfaceC152119w.A6n(c151419p2, -1.0f);
            interfaceC152119w.A6n(c151419p3, 1.0f);
        } else {
            interfaceC152119w.A6n(c151419p, -1.0f);
            interfaceC152119w.A6n(c151419p2, 1.0f);
            interfaceC152119w.A6n(c151419p3, -1.0f);
        }
    }

    public static C151419p A00(C151219n c151219n, C151419p c151419p, boolean[] zArr) {
        Integer num;
        InterfaceC152119w interfaceC152119w = c151219n.A01;
        int i = ((C151519q) interfaceC152119w).A01;
        C151419p c151419p2 = null;
        float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        for (int i2 = 0; i2 < i; i2++) {
            float A43 = interfaceC152119w.A43(i2);
            if (A43 < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                C151419p A42 = interfaceC152119w.A42(i2);
                if ((zArr == null || !zArr[A42.A04]) && A42 != c151419p && (((num = A42.A07) == AnonymousClass003.A0C || num == AnonymousClass003.A0M) && A43 < f)) {
                    f = A43;
                    c151419p2 = A42;
                }
            }
        }
        return c151419p2;
    }

    public final void A03(C151219n c151219n, C151119m c151119m, boolean z) {
        if (!(this instanceof C151319o)) {
            C151519q c151519q = (C151519q) this.A01;
            C151419p c151419p = c151219n.A02;
            float A2Y = c151519q.A2Y(c151419p);
            c151519q.A6z(c151419p, z);
            InterfaceC152119w interfaceC152119w = c151219n.A01;
            int i = ((C151519q) interfaceC152119w).A01;
            for (int i2 = 0; i2 < i; i2++) {
                C151419p A42 = interfaceC152119w.A42(i2);
                c151519q.A1A(A42, interfaceC152119w.A2Y(A42) * A2Y, z);
            }
            this.A00 += c151219n.A00 * A2Y;
            if (z) {
                c151219n.A02.A02(this);
            }
            if (this.A02 == null || c151519q.A01 != 0) {
                return;
            }
            this.A04 = true;
            c151119m.A04 = true;
            return;
        }
        C151319o c151319o = (C151319o) this;
        C151419p c151419p2 = c151219n.A02;
        if (c151419p2 != null) {
            InterfaceC152119w interfaceC152119w2 = c151219n.A01;
            int i3 = ((C151519q) interfaceC152119w2).A01;
            for (int i4 = 0; i4 < i3; i4++) {
                C151419p A422 = interfaceC152119w2.A42(i4);
                float A43 = interfaceC152119w2.A43(i4);
                C152219x c152219x = c151319o.A02;
                c152219x.A01 = A422;
                boolean z2 = true;
                int i5 = 0;
                if (A422.A08) {
                    do {
                        float[] fArr = A422.A0A;
                        float f = fArr[i5] + (c151419p2.A0A[i5] * A43);
                        fArr[i5] = f;
                        if (Math.abs(f) < 1.0E-4f) {
                            fArr[i5] = 0.0f;
                        } else {
                            z2 = false;
                        }
                        i5++;
                    } while (i5 < 9);
                    if (z2) {
                        C151319o.A02(c152219x.A02, A422);
                    }
                } else {
                    do {
                        float f2 = c151419p2.A0A[i5];
                        if (f2 != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                            float f3 = f2 * A43;
                            if (Math.abs(f3) < 1.0E-4f) {
                                f3 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                            }
                            A422.A0A[i5] = f3;
                        } else {
                            A422.A0A[i5] = 0.0f;
                        }
                        i5++;
                    } while (i5 < 9);
                    C151319o.A01(c151319o, A422);
                }
                ((C151219n) c151319o).A00 += c151219n.A00 * A43;
            }
            C151319o.A02(c151319o, c151419p2);
        }
    }

    public final void A04(C151119m c151119m, C151419p c151419p, boolean z) {
        if (c151419p.A09) {
            InterfaceC152119w interfaceC152119w = this.A01;
            this.A00 += c151419p.A02 * interfaceC152119w.A2Y(c151419p);
            interfaceC152119w.A6z(c151419p, z);
            if (z) {
                c151419p.A02(this);
            }
            if (((C151519q) interfaceC152119w).A01 == 0) {
                this.A04 = true;
                c151119m.A04 = true;
            }
        }
    }

    public final void A05(C151419p c151419p) {
        C151419p c151419p2 = this.A02;
        if (c151419p2 != null) {
            this.A01.A6n(c151419p2, -1.0f);
            this.A02.A03 = -1;
            this.A02 = null;
        }
        InterfaceC152119w interfaceC152119w = this.A01;
        float A6z = interfaceC152119w.A6z(c151419p, true) * (-1.0f);
        this.A02 = c151419p;
        if (A6z != 1.0f) {
            this.A00 /= A6z;
            C151519q c151519q = (C151519q) interfaceC152119w;
            int i = c151519q.A02;
            for (int i2 = 0; i != -1 && i2 < c151519q.A01; i2++) {
                float[] fArr = c151519q.A05;
                fArr[i] = fArr[i] / A6z;
                i = c151519q.A07[i];
            }
        }
    }

    @Override // X.InterfaceC152319y
    public final boolean isEmpty() {
        return this instanceof C151319o ? AnonymousClass000.A1Q(((C151319o) this).A01) : this.A02 == null && this.A00 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && ((C151519q) this.A01).A01 == 0;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0063  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            r11 = this;
            X.19p r1 = r11.A02
            if (r1 != 0) goto L8a
            java.lang.String r1 = "0"
        L6:
            java.lang.String r0 = " = "
            java.lang.String r8 = X.C000200j.A0E(r1, r0)
            float r1 = r11.A00
            r7 = 0
            r10 = 0
            int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
            if (r0 == 0) goto L88
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r8)
            r0.append(r1)
            java.lang.String r8 = r0.toString()
            r9 = 1
        L20:
            X.19w r6 = r11.A01
            r0 = r6
            X.19q r0 = (X.C151519q) r0
            int r5 = r0.A01
        L27:
            if (r7 >= r5) goto L92
            X.19p r1 = r6.A42(r7)
            if (r1 == 0) goto L60
            float r4 = r6.A43(r7)
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 == 0) goto L60
            java.lang.String r3 = r1.toString()
            r2 = -1082130432(0xffffffffbf800000, float:-1.0)
            if (r9 != 0) goto L6d
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 >= 0) goto L4e
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0g(r8)
            java.lang.String r0 = "- "
        L49:
            java.lang.String r8 = X.AnonymousClass000.A0P(r0, r1)
            float r4 = r4 * r2
        L4e:
            r0 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r0 != 0) goto L63
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0e()
        L58:
            r0.append(r8)
            java.lang.String r8 = X.AnonymousClass000.A0P(r3, r0)
            r9 = 1
        L60:
            int r7 = r7 + 1
            goto L27
        L63:
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r8)
            r0.append(r4)
            java.lang.String r8 = " "
            goto L58
        L6d:
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0e()
            if (r0 <= 0) goto L82
            r1.append(r8)
            java.lang.String r0 = " + "
            r1.append(r0)
            java.lang.String r8 = X.C000200j.A0E(r8, r0)
            goto L4e
        L82:
            r1.append(r8)
            java.lang.String r0 = " - "
            goto L49
        L88:
            r9 = 0
            goto L20
        L8a:
            java.lang.String r0 = ""
            java.lang.String r1 = X.AnonymousClass000.A0O(r0, r1)
            goto L6
        L92:
            if (r9 != 0) goto L9a
            java.lang.String r0 = "0.0"
            java.lang.String r8 = X.C000200j.A0E(r8, r0)
        L9a:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C151219n.toString():java.lang.String");
    }

    public C151219n(C152419z c152419z) {
        this.A01 = new C151519q(this, c152419z);
    }

    public C151219n() {
    }
}
