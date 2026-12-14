package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;

/* renamed from: X.1K2, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1K2 implements C1KI {
    public C1KD A01;
    public C1K5 A02 = null;
    public float A00 = RecyclerView.DECELERATION_RATE;
    public ArrayList A03 = AnonymousClass000.A0R();
    public boolean A04 = false;

    public final void A03(C1K2 c1k2, C1K1 c1k1, boolean z) {
        if (!(this instanceof C1K4)) {
            C1K6 c1k6 = (C1K6) this.A01;
            C1K5 c1k5 = c1k2.A02;
            float A29 = c1k6.A29(c1k5);
            c1k6.A5b(c1k5, z);
            C1KD c1kd = c1k2.A01;
            int i = ((C1K6) c1kd).A01;
            for (int i2 = 0; i2 < i; i2++) {
                C1K5 A3G = c1kd.A3G(i2);
                c1k6.A1B(A3G, c1kd.A29(A3G) * A29, z);
            }
            this.A00 += c1k2.A00 * A29;
            if (z) {
                c1k2.A02.A02(this);
            }
            if (this.A02 == null || c1k6.A01 != 0) {
                return;
            }
            this.A04 = true;
            c1k1.A04 = true;
            return;
        }
        C1K4 c1k4 = (C1K4) this;
        C1K5 c1k52 = c1k2.A02;
        if (c1k52 != null) {
            C1KD c1kd2 = c1k2.A01;
            int i3 = ((C1K6) c1kd2).A01;
            for (int i4 = 0; i4 < i3; i4++) {
                C1K5 A3G2 = c1kd2.A3G(i4);
                float A3H = c1kd2.A3H(i4);
                C1KE c1ke = c1k4.A02;
                c1ke.A01 = A3G2;
                boolean z2 = true;
                int i5 = 0;
                if (A3G2.A08) {
                    do {
                        float[] fArr = A3G2.A0A;
                        float f = fArr[i5] + (c1k52.A0A[i5] * A3H);
                        fArr[i5] = f;
                        if (Math.abs(f) < 1.0E-4f) {
                            fArr[i5] = 0.0f;
                        } else {
                            z2 = false;
                        }
                        i5++;
                    } while (i5 < 9);
                    if (z2) {
                        C1K4.A02(c1ke.A02, A3G2);
                    }
                } else {
                    do {
                        float f2 = c1k52.A0A[i5];
                        if (f2 != RecyclerView.DECELERATION_RATE) {
                            float f3 = f2 * A3H;
                            if (Math.abs(f3) < 1.0E-4f) {
                                f3 = RecyclerView.DECELERATION_RATE;
                            }
                            A3G2.A0A[i5] = f3;
                        } else {
                            A3G2.A0A[i5] = 0.0f;
                        }
                        i5++;
                    } while (i5 < 9);
                    C1K4.A01(c1k4, A3G2);
                }
                ((C1K2) c1k4).A00 += c1k2.A00 * A3H;
            }
            C1K4.A02(c1k4, c1k52);
        }
    }

    public final void A06(C1K5 c1k5, C1K5 c1k52, C1K5 c1k53, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        C1KD c1kd = this.A01;
        if (z) {
            c1kd.A58(c1k5, 1.0f);
            c1kd.A58(c1k52, -1.0f);
            c1kd.A58(c1k53, -1.0f);
        } else {
            c1kd.A58(c1k5, -1.0f);
            c1kd.A58(c1k52, 1.0f);
            c1kd.A58(c1k53, 1.0f);
        }
    }

    public final void A07(C1K5 c1k5, C1K5 c1k52, C1K5 c1k53, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        C1KD c1kd = this.A01;
        if (z) {
            c1kd.A58(c1k5, 1.0f);
            c1kd.A58(c1k52, -1.0f);
            c1kd.A58(c1k53, 1.0f);
        } else {
            c1kd.A58(c1k5, -1.0f);
            c1kd.A58(c1k52, 1.0f);
            c1kd.A58(c1k53, -1.0f);
        }
    }

    public static C1K5 A00(C1K2 c1k2, C1K5 c1k5, boolean[] zArr) {
        Integer num;
        C1KD c1kd = c1k2.A01;
        int i = ((C1K6) c1kd).A01;
        C1K5 c1k52 = null;
        float f = RecyclerView.DECELERATION_RATE;
        for (int i2 = 0; i2 < i; i2++) {
            float A3H = c1kd.A3H(i2);
            if (A3H < RecyclerView.DECELERATION_RATE) {
                C1K5 A3G = c1kd.A3G(i2);
                if ((zArr == null || !zArr[A3G.A04]) && A3G != c1k5 && (((num = A3G.A07) == AnonymousClass001.A0C || num == AnonymousClass001.A0J) && A3H < f)) {
                    f = A3H;
                    c1k52 = A3G;
                }
            }
        }
        return c1k52;
    }

    public final void A04(C1K1 c1k1, C1K5 c1k5, boolean z) {
        if (c1k5.A09) {
            C1KD c1kd = this.A01;
            this.A00 += c1k5.A02 * c1kd.A29(c1k5);
            c1kd.A5b(c1k5, z);
            if (z) {
                c1k5.A02(this);
            }
            if (((C1K6) c1kd).A01 == 0) {
                this.A04 = true;
                c1k1.A04 = true;
            }
        }
    }

    public final void A05(C1K5 c1k5) {
        C1K5 c1k52 = this.A02;
        if (c1k52 != null) {
            this.A01.A58(c1k52, -1.0f);
            this.A02.A03 = -1;
            this.A02 = null;
        }
        C1KD c1kd = this.A01;
        float A5b = c1kd.A5b(c1k5, true) * (-1.0f);
        this.A02 = c1k5;
        if (A5b != 1.0f) {
            this.A00 /= A5b;
            C1K6 c1k6 = (C1K6) c1kd;
            int i = c1k6.A02;
            for (int i2 = 0; i != -1 && i2 < c1k6.A01; i2++) {
                float[] fArr = c1k6.A05;
                fArr[i] = fArr[i] / A5b;
                i = c1k6.A07[i];
            }
        }
    }

    @Override // X.C1KI
    public final boolean isEmpty() {
        return this instanceof C1K4 ? AnonymousClass000.A0h(((C1K4) this).A01) : this.A02 == null && this.A00 == RecyclerView.DECELERATION_RATE && ((C1K6) this.A01).A01 == 0;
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
            X.1K5 r1 = r11.A02
            if (r1 != 0) goto L8a
            java.lang.String r1 = "0"
        L6:
            java.lang.String r0 = " = "
            java.lang.String r7 = X.AnonymousClass002.A02(r1, r0)
            float r1 = r11.A00
            r6 = 0
            r10 = 0
            int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
            if (r0 == 0) goto L88
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0N(r7)
            r0.append(r1)
            java.lang.String r7 = r0.toString()
            r9 = 1
        L20:
            X.1KD r8 = r11.A01
            r0 = r8
            X.1K6 r0 = (X.C1K6) r0
            int r5 = r0.A01
        L27:
            if (r6 >= r5) goto L92
            X.1K5 r1 = r8.A3G(r6)
            if (r1 == 0) goto L60
            float r4 = r8.A3H(r6)
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 == 0) goto L60
            java.lang.String r3 = r1.toString()
            r2 = -1082130432(0xffffffffbf800000, float:-1.0)
            if (r9 != 0) goto L6d
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 >= 0) goto L4e
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0N(r7)
            java.lang.String r0 = "- "
        L49:
            java.lang.String r7 = X.AnonymousClass000.A0G(r0, r1)
            float r4 = r4 * r2
        L4e:
            r0 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r0 != 0) goto L63
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0L()
        L58:
            r0.append(r7)
            java.lang.String r7 = X.AnonymousClass000.A0G(r3, r0)
            r9 = 1
        L60:
            int r6 = r6 + 1
            goto L27
        L63:
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0N(r7)
            r0.append(r4)
            java.lang.String r7 = " "
            goto L58
        L6d:
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0L()
            if (r0 <= 0) goto L82
            r1.append(r7)
            java.lang.String r0 = " + "
            r1.append(r0)
            java.lang.String r7 = X.AnonymousClass002.A02(r7, r0)
            goto L4e
        L82:
            r1.append(r7)
            java.lang.String r0 = " - "
            goto L49
        L88:
            r9 = 0
            goto L20
        L8a:
            java.lang.String r0 = ""
            java.lang.String r1 = X.AnonymousClass000.A0F(r0, r1)
            goto L6
        L92:
            if (r9 != 0) goto L9a
            java.lang.String r0 = "0.0"
            java.lang.String r7 = X.AnonymousClass002.A02(r7, r0)
        L9a:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1K2.toString():java.lang.String");
    }

    public C1K2() {
    }

    public C1K2(C1KJ c1kj) {
        this.A01 = new C1K6(this, c1kj);
    }
}
