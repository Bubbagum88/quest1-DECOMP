package kotlin;

import com.oculus.qplclient.Utils;
import java.util.ArrayList;

/* renamed from: X.4h3, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4h3 implements C4h6 {
    public C4h5 A01;
    public C4h2 A02 = null;
    public float A00 = Utils.MEMORY_PRESSURE_0;
    public ArrayList<C4h2> A03 = AnonymousClass001.A0m();
    public boolean A04 = false;

    public final void A06(C4h2 c4h2, C4h2 c4h22, C4h2 c4h23, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        C4h5 c4h5 = this.A01;
        if (z) {
            c4h5.A7Z(c4h2, 1.0f);
            c4h5.A7Z(c4h22, -1.0f);
            c4h5.A7Z(c4h23, -1.0f);
        } else {
            c4h5.A7Z(c4h2, -1.0f);
            c4h5.A7Z(c4h22, 1.0f);
            c4h5.A7Z(c4h23, 1.0f);
        }
    }

    public final void A07(C4h2 c4h2, C4h2 c4h22, C4h2 c4h23, int i) {
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            this.A00 = i;
        }
        C4h5 c4h5 = this.A01;
        if (z) {
            c4h5.A7Z(c4h2, 1.0f);
            c4h5.A7Z(c4h22, -1.0f);
            c4h5.A7Z(c4h23, 1.0f);
        } else {
            c4h5.A7Z(c4h2, -1.0f);
            c4h5.A7Z(c4h22, 1.0f);
            c4h5.A7Z(c4h23, -1.0f);
        }
    }

    public static C4h2 A02(C4h3 c4h3, C4h2 c4h2, boolean[] zArr) {
        Integer num;
        C4h5 c4h5 = c4h3.A01;
        int i = ((C4h1) c4h5).A01;
        C4h2 c4h22 = null;
        float f = Utils.MEMORY_PRESSURE_0;
        for (int i2 = 0; i2 < i; i2++) {
            float A4h = c4h5.A4h(i2);
            if (A4h < Utils.MEMORY_PRESSURE_0) {
                C4h2 A4g = c4h5.A4g(i2);
                if ((zArr == null || !zArr[A4g.A04]) && A4g != c4h2 && (((num = A4g.A07) == AnonymousClass004.A03 || num == AnonymousClass004.A04) && A4h < f)) {
                    f = A4h;
                    c4h22 = A4g;
                }
            }
        }
        return c4h22;
    }

    public final void A03(C4h3 c4h3, C4h4 c4h4, boolean z) {
        if (!(this instanceof C4h0)) {
            C4h1 c4h1 = (C4h1) this.A01;
            C4h2 c4h2 = c4h3.A02;
            float A2l = c4h1.A2l(c4h2);
            c4h1.A7p(c4h2, z);
            C4h5 c4h5 = c4h3.A01;
            int i = ((C4h1) c4h5).A01;
            for (int i2 = 0; i2 < i; i2++) {
                C4h2 A4g = c4h5.A4g(i2);
                c4h1.A1A(A4g, c4h5.A2l(A4g) * A2l, z);
            }
            this.A00 += c4h3.A00 * A2l;
            if (z) {
                c4h3.A02.A02(this);
            }
            if (this.A02 == null || c4h1.A01 != 0) {
                return;
            }
            this.A04 = true;
            c4h4.A04 = true;
            return;
        }
        C4h0 c4h0 = (C4h0) this;
        C4h2 c4h22 = c4h3.A02;
        if (c4h22 != null) {
            C4h5 c4h52 = c4h3.A01;
            int i3 = ((C4h1) c4h52).A01;
            for (int i4 = 0; i4 < i3; i4++) {
                C4h2 A4g2 = c4h52.A4g(i4);
                float A4h = c4h52.A4h(i4);
                C4gz c4gz = c4h0.A02;
                c4gz.A01 = A4g2;
                boolean z2 = true;
                int i5 = 0;
                if (A4g2.A08) {
                    do {
                        float[] fArr = A4g2.A0A;
                        float f = fArr[i5] + (c4h22.A0A[i5] * A4h);
                        fArr[i5] = f;
                        if (Math.abs(f) < 1.0E-4f) {
                            fArr[i5] = 0.0f;
                        } else {
                            z2 = false;
                        }
                        i5++;
                    } while (i5 < 9);
                    if (z2) {
                        C4h0.A01(c4gz.A02, A4g2);
                    }
                } else {
                    do {
                        float f2 = c4h22.A0A[i5];
                        if (f2 != Utils.MEMORY_PRESSURE_0) {
                            float f3 = f2 * A4h;
                            if (Math.abs(f3) < 1.0E-4f) {
                                f3 = Utils.MEMORY_PRESSURE_0;
                            }
                            A4g2.A0A[i5] = f3;
                        } else {
                            A4g2.A0A[i5] = 0.0f;
                        }
                        i5++;
                    } while (i5 < 9);
                    C4h0.A00(c4h0, A4g2);
                }
                ((C4h3) c4h0).A00 += c4h3.A00 * A4h;
            }
            C4h0.A01(c4h0, c4h22);
        }
    }

    public final void A04(C4h4 c4h4, C4h2 c4h2, boolean z) {
        if (c4h2.A09) {
            C4h5 c4h5 = this.A01;
            this.A00 += c4h2.A02 * c4h5.A2l(c4h2);
            c4h5.A7p(c4h2, z);
            if (z) {
                c4h2.A02(this);
            }
            if (((C4h1) c4h5).A01 == 0) {
                this.A04 = true;
                c4h4.A04 = true;
            }
        }
    }

    public final void A05(C4h2 c4h2) {
        C4h2 c4h22 = this.A02;
        if (c4h22 != null) {
            this.A01.A7Z(c4h22, -1.0f);
            this.A02.A03 = -1;
            this.A02 = null;
        }
        C4h5 c4h5 = this.A01;
        float A7p = c4h5.A7p(c4h2, true) * (-1.0f);
        this.A02 = c4h2;
        if (A7p != 1.0f) {
            this.A00 /= A7p;
            C4h1 c4h1 = (C4h1) c4h5;
            int i = c4h1.A02;
            for (int i2 = 0; i != -1 && i2 < c4h1.A01; i2++) {
                float[] fArr = c4h1.A05;
                fArr[i] = fArr[i] / A7p;
                i = c4h1.A07[i];
            }
        }
    }

    @Override // kotlin.C4h6
    public final boolean isEmpty() {
        return this instanceof C4h0 ? AnonymousClass001.A1P(((C4h0) this).A01) : this.A02 == null && this.A00 == Utils.MEMORY_PRESSURE_0 && ((C4h1) this.A01).A01 == 0;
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
            X.4h2 r1 = r11.A02
            if (r1 != 0) goto L8a
            java.lang.String r1 = "0"
        L6:
            java.lang.String r0 = " = "
            java.lang.String r8 = kotlin.C03K.A05(r1, r0)
            float r1 = r11.A00
            r7 = 0
            r10 = 0
            int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
            if (r0 == 0) goto L88
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r8)
            r0.append(r1)
            java.lang.String r8 = r0.toString()
            r9 = 1
        L20:
            X.4h5 r6 = r11.A01
            r0 = r6
            X.4h1 r0 = (kotlin.C4h1) r0
            int r5 = r0.A01
        L27:
            if (r7 >= r5) goto L92
            X.4h2 r1 = r6.A4g(r7)
            if (r1 == 0) goto L60
            float r4 = r6.A4h(r7)
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 == 0) goto L60
            java.lang.String r3 = r1.toString()
            r2 = -1082130432(0xffffffffbf800000, float:-1.0)
            if (r9 != 0) goto L6d
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 >= 0) goto L4e
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0i(r8)
            java.lang.String r0 = "- "
        L49:
            java.lang.String r8 = kotlin.AnonymousClass001.A0Z(r0, r1)
            float r4 = r4 * r2
        L4e:
            r0 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r0 != 0) goto L63
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0g()
        L58:
            r0.append(r8)
            java.lang.String r8 = kotlin.AnonymousClass001.A0Z(r3, r0)
            r9 = 1
        L60:
            int r7 = r7 + 1
            goto L27
        L63:
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r8)
            r0.append(r4)
            java.lang.String r8 = " "
            goto L58
        L6d:
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
            if (r0 <= 0) goto L82
            r1.append(r8)
            java.lang.String r0 = " + "
            r1.append(r0)
            java.lang.String r8 = kotlin.C03K.A05(r8, r0)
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
            java.lang.String r1 = kotlin.AnonymousClass001.A0Y(r0, r1)
            goto L6
        L92:
            if (r9 != 0) goto L9a
            java.lang.String r0 = "0.0"
            java.lang.String r8 = kotlin.C03K.A05(r8, r0)
        L9a:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4h3.toString():java.lang.String");
    }

    public C4h3(C4gM c4gM) {
        this.A01 = new C4h1(this, c4gM);
    }

    public C4h3() {
    }
}
