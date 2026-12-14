package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;

/* renamed from: X.19m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C151119m {
    public static int A0F = 1000;
    public static long A0G;
    public static C19Q A0H;
    public static boolean A0I;
    public C151219n[] A06;
    public InterfaceC152319y A0A;
    public InterfaceC152319y A0B;
    public final C152419z A0E;
    public boolean A04 = false;
    public int A03 = 0;
    public int A07 = 32;
    public int A00 = 32;
    public boolean A05 = false;
    public boolean[] A0D = new boolean[32];
    public int A01 = 1;
    public int A02 = 0;
    public int A08 = 32;
    public C151419p[] A0C = new C151419p[A0F];
    public int A09 = 0;

    private final void A05(InterfaceC152319y interfaceC152319y) {
        C151419p A00;
        C151519q c151519q;
        int i;
        for (int i2 = 0; i2 < this.A01; i2++) {
            this.A0D[i2] = false;
        }
        int i3 = 0;
        while (true) {
            i3++;
            if (i3 >= (this.A01 << 1)) {
                return;
            }
            C151219n c151219n = (C151219n) interfaceC152319y;
            C151419p c151419p = c151219n.A02;
            if (c151419p != null) {
                this.A0D[c151419p.A04] = true;
            }
            boolean[] zArr = this.A0D;
            if (c151219n instanceof C151319o) {
                C151319o c151319o = (C151319o) c151219n;
                int i4 = -1;
                for (int i5 = 0; i5 < c151319o.A01; i5++) {
                    C151419p[] c151419pArr = c151319o.A03;
                    C151419p c151419p2 = c151419pArr[i5];
                    if (!zArr[c151419p2.A04]) {
                        c151319o.A02.A01 = c151419p2;
                        if (i4 == -1) {
                            int i6 = 8;
                            do {
                                float f = c151419p2.A0A[i6];
                                if (f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                                    break;
                                }
                                if (f < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                                    i4 = i5;
                                    break;
                                }
                                i6--;
                            } while (i6 >= 0);
                        } else {
                            C151419p c151419p3 = c151419pArr[i4];
                            int i7 = 8;
                            while (true) {
                                float f2 = c151419p3.A0A[i7];
                                float f3 = c151419p2.A0A[i7];
                                if (f3 == f2) {
                                    i7--;
                                    if (i7 >= 0) {
                                    }
                                } else if (f3 >= f2) {
                                }
                            }
                        }
                    }
                }
                if (i4 == -1) {
                    return;
                } else {
                    A00 = c151319o.A03[i4];
                }
            } else {
                A00 = C151219n.A00(c151219n, null, zArr);
            }
            if (A00 == null) {
                return;
            }
            int i8 = A00.A04;
            if (zArr[i8]) {
                return;
            }
            zArr[i8] = true;
            float f4 = Float.MAX_VALUE;
            int i9 = -1;
            for (int i10 = 0; i10 < this.A02; i10++) {
                C151219n c151219n2 = this.A06[i10];
                if (c151219n2.A02.A07 != AnonymousClass003.A00 && !c151219n2.A04 && (i = (c151519q = (C151519q) c151219n2.A01).A02) != -1) {
                    int i11 = 0;
                    while (true) {
                        if (i != -1 && i11 < c151519q.A01) {
                            if (c151519q.A06[i] == i8) {
                                float A2Y = c151219n2.A01.A2Y(A00);
                                if (A2Y < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                                    float f5 = (-c151219n2.A00) / A2Y;
                                    if (f5 < f4) {
                                        i9 = i10;
                                        f4 = f5;
                                    }
                                }
                            } else {
                                i = c151519q.A07[i];
                                i11++;
                            }
                        }
                    }
                }
            }
            if (i9 > -1) {
                C151219n c151219n3 = this.A06[i9];
                c151219n3.A02.A03 = -1;
                c151219n3.A05(A00);
                C151419p c151419p4 = c151219n3.A02;
                c151419p4.A03 = i9;
                c151419p4.A03(c151219n3, this);
            }
        }
    }

    public final C151419p A09(Object obj) {
        C151419p c151419p = null;
        if (obj != null) {
            if (this.A01 + 1 >= this.A00) {
                A03();
            }
            if (obj instanceof C150519g) {
                C150519g c150519g = (C150519g) obj;
                c151419p = c150519g.A03;
                if (c151419p == null) {
                    c150519g.A04();
                    c151419p = c150519g.A03;
                }
                int i = c151419p.A04;
                if (i != -1) {
                    if (i > this.A03 || this.A0E.A03[i] == null) {
                        if (i != -1) {
                            c151419p.A00();
                        }
                    }
                }
                int i2 = this.A03 + 1;
                this.A03 = i2;
                this.A01++;
                c151419p.A04 = i2;
                c151419p.A07 = AnonymousClass003.A00;
                this.A0E.A03[i2] = c151419p;
            }
        }
        return c151419p;
    }

    public final void A0B() {
        C152419z c152419z;
        C151419p[] c151419pArr;
        C151219n c151219n;
        int i = 0;
        while (true) {
            c152419z = this.A0E;
            c151419pArr = c152419z.A03;
            if (i >= c151419pArr.length) {
                break;
            }
            C151419p c151419p = c151419pArr[i];
            if (c151419p != null) {
                c151419p.A00();
            }
            i++;
        }
        C1A5 c1a5 = c152419z.A01;
        C151419p[] c151419pArr2 = this.A0C;
        int i2 = this.A09;
        C1A3 c1a3 = (C1A3) c1a5;
        int length = c151419pArr2.length;
        if (i2 > length) {
            i2 = length;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            A06(c1a3, c151419pArr2[i3]);
        }
        this.A09 = 0;
        Arrays.fill(c151419pArr, (Object) null);
        this.A03 = 0;
        C151219n c151219n2 = (C151219n) this.A0A;
        if (c151219n2 instanceof C151319o) {
            C151319o c151319o = (C151319o) c151219n2;
            c151319o.A01 = 0;
            c151219n = c151319o;
        } else {
            c151219n2.A01.clear();
            c151219n2.A02 = null;
            c151219n = c151219n2;
        }
        c151219n.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A01 = 1;
        for (int i4 = 0; i4 < this.A02; i4++) {
        }
        for (int i5 = 0; i5 < this.A02; i5++) {
            C151219n[] c151219nArr = this.A06;
            C151219n c151219n3 = c151219nArr[i5];
            if (c151219n3 != null) {
                A06((C1A3) c152419z.A02, c151219n3);
            }
            c151219nArr[i5] = null;
        }
        this.A02 = 0;
        this.A0B = new C151219n(c152419z);
    }

    public final void A0D(C151419p c151419p, int i) {
        C151219n A07;
        InterfaceC152119w interfaceC152119w;
        float f;
        int i2 = c151419p.A03;
        if (i2 == -1) {
            c151419p.A04(this, i);
            for (int i3 = 0; i3 < this.A03 + 1; i3++) {
            }
            return;
        }
        if (i2 != -1) {
            C151219n c151219n = this.A06[i2];
            if (!c151219n.A04) {
                if (((C151519q) c151219n.A01).A01 == 0) {
                    c151219n.A04 = true;
                } else {
                    A07 = A07();
                    if (i < 0) {
                        A07.A00 = -i;
                        interfaceC152119w = A07.A01;
                        f = 1.0f;
                    } else {
                        A07.A00 = i;
                        interfaceC152119w = A07.A01;
                        f = -1.0f;
                    }
                    interfaceC152119w.A6n(c151419p, f);
                }
            }
            c151219n.A00 = i;
            return;
        }
        A07 = A07();
        A07.A02 = c151419p;
        float f2 = i;
        c151419p.A02 = f2;
        A07.A00 = f2;
        A07.A04 = true;
        A0C(A07);
    }

    public static final int A00(Object obj) {
        C151419p c151419p = ((C150519g) obj).A03;
        if (c151419p != null) {
            return (int) (c151419p.A02 + 0.5f);
        }
        return 0;
    }

    public static final C151419p A01(C151119m c151119m) {
        if (c151119m.A01 + 1 >= c151119m.A00) {
            c151119m.A03();
        }
        C151419p A02 = c151119m.A02(AnonymousClass003.A0C);
        int i = c151119m.A03 + 1;
        c151119m.A03 = i;
        c151119m.A01++;
        A02.A04 = i;
        c151119m.A0E.A03[i] = A02;
        return A02;
    }

    private C151419p A02(Integer num) {
        Object obj;
        C1A3 c1a3 = (C1A3) this.A0E.A01;
        int i = c1a3.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c1a3.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c1a3.A00 = i2;
        } else {
            obj = null;
        }
        C151419p c151419p = (C151419p) obj;
        if (c151419p == null) {
            c151419p = new C151419p(num);
        } else {
            c151419p.A00();
        }
        c151419p.A07 = num;
        int i3 = this.A09;
        int i4 = A0F;
        if (i3 >= i4) {
            int i5 = i4 << 1;
            A0F = i5;
            this.A0C = (C151419p[]) Arrays.copyOf(this.A0C, i5);
        }
        C151419p[] c151419pArr = this.A0C;
        int i6 = this.A09;
        this.A09 = i6 + 1;
        c151419pArr[i6] = c151419p;
        return c151419p;
    }

    private void A03() {
        int i = this.A07 << 1;
        this.A07 = i;
        this.A06 = (C151219n[]) Arrays.copyOf(this.A06, i);
        C152419z c152419z = this.A0E;
        c152419z.A03 = (C151419p[]) Arrays.copyOf(c152419z.A03, this.A07);
        int i2 = this.A07;
        this.A0D = new boolean[i2];
        this.A00 = i2;
        this.A08 = i2;
    }

    private final void A04(C151219n c151219n) {
        int i;
        if (c151219n.A04) {
            c151219n.A02.A04(this, c151219n.A00);
        } else {
            C151219n[] c151219nArr = this.A06;
            int i2 = this.A02;
            c151219nArr[i2] = c151219n;
            C151419p c151419p = c151219n.A02;
            c151419p.A03 = i2;
            this.A02 = i2 + 1;
            c151419p.A03(c151219n, this);
        }
        if (this.A04) {
            int i3 = 0;
            while (i3 < this.A02) {
                if (this.A06[i3] == null) {
                    System.out.println("WTF");
                }
                C151219n[] c151219nArr2 = this.A06;
                if (c151219nArr2[i3] != null && c151219nArr2[i3].A04) {
                    C151219n c151219n2 = c151219nArr2[i3];
                    c151219n2.A02.A04(this, c151219n2.A00);
                    A06((C1A3) this.A0E.A02, c151219n2);
                    c151219nArr2[i3] = null;
                    int i4 = i3 + 1;
                    int i5 = i4;
                    while (true) {
                        i = this.A02;
                        if (i4 >= i) {
                            break;
                        }
                        int i6 = i4 - 1;
                        c151219nArr2[i6] = c151219nArr2[i4];
                        if (c151219nArr2[i6].A02.A03 == i4) {
                            c151219nArr2[i6].A02.A03 = i6;
                        }
                        i5 = i4;
                        i4++;
                    }
                    if (i5 < i) {
                        c151219nArr2[i5] = null;
                    }
                    this.A02 = i - 1;
                    i3--;
                }
                i3++;
            }
            this.A04 = false;
        }
    }

    public static void A06(C1A3 c1a3, Object obj) {
        int i = c1a3.A00;
        Object[] objArr = c1a3.A01;
        if (i < objArr.length) {
            objArr[i] = obj;
            c1a3.A00 = i + 1;
        }
    }

    private final C151419p A08(int i) {
        if (this.A01 + 1 >= this.A00) {
            A03();
        }
        C151419p A02 = A02(AnonymousClass003.A0M);
        int i2 = this.A03 + 1;
        this.A03 = i2;
        this.A01++;
        A02.A04 = i2;
        A02.A05 = i;
        this.A0E.A03[i2] = A02;
        C151219n c151219n = (C151219n) this.A0A;
        if (c151219n instanceof C151319o) {
            C151319o c151319o = (C151319o) c151219n;
            c151319o.A02.A01 = A02;
            float[] fArr = A02.A0A;
            Arrays.fill(fArr, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            fArr[A02.A05] = 1.0f;
            C151319o.A01(c151319o, A02);
            return A02;
        }
        float f = 1.0f;
        if (i != 1) {
            if (i == 2) {
                f = 1000.0f;
            } else if (i == 3) {
                f = 1000000.0f;
            } else if (i == 4) {
                f = 1.0E9f;
            } else if (i == 5) {
                f = 1.0E12f;
            }
        }
        c151219n.A01.A6n(A02, f);
        return A02;
    }

    public final C151219n A07() {
        Object obj;
        C152419z c152419z = this.A0E;
        C1A3 c1a3 = (C1A3) c152419z.A02;
        int i = c1a3.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c1a3.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c1a3.A00 = i2;
        } else {
            obj = null;
        }
        C151219n c151219n = (C151219n) obj;
        if (c151219n == null) {
            c151219n = new C151219n(c152419z);
            A0G++;
        } else {
            c151219n.A02 = null;
            c151219n.A01.clear();
            c151219n.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            c151219n.A04 = false;
        }
        C151419p.A0C++;
        return c151219n;
    }

    public final void A0A() {
        InterfaceC152319y interfaceC152319y = this.A0A;
        if (!interfaceC152319y.isEmpty()) {
            if (this.A05) {
                for (int i = 0; i < this.A02; i++) {
                    if (this.A06[i].A04) {
                    }
                }
            }
            int i2 = 0;
            while (true) {
                if (i2 >= this.A02) {
                    break;
                }
                C151219n[] c151219nArr = this.A06;
                Integer num = c151219nArr[i2].A02.A07;
                Integer num2 = AnonymousClass003.A00;
                if (num != num2 && c151219nArr[i2].A00 < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                    boolean z = false;
                    int i3 = 0;
                    do {
                        i3++;
                        float f = Float.MAX_VALUE;
                        int i4 = -1;
                        int i5 = -1;
                        int i6 = 0;
                        for (int i7 = 0; i7 < this.A02; i7++) {
                            C151219n c151219n = this.A06[i7];
                            if (c151219n.A02.A07 != num2 && !c151219n.A04 && c151219n.A00 < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                                int i8 = ((C151519q) c151219n.A01).A01;
                                for (int i9 = 0; i9 < i8; i9++) {
                                    InterfaceC152119w interfaceC152119w = c151219n.A01;
                                    C151419p A42 = interfaceC152119w.A42(i9);
                                    float A2Y = interfaceC152119w.A2Y(A42);
                                    if (A2Y > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                                        int i10 = 0;
                                        do {
                                            float f2 = A42.A0B[i10] / A2Y;
                                            if ((f2 < f && i10 == i6) || i10 > i6) {
                                                i5 = A42.A04;
                                                i6 = i10;
                                                i4 = i7;
                                                f = f2;
                                            }
                                            i10++;
                                        } while (i10 < 9);
                                    }
                                }
                            }
                        }
                        if (i4 != -1) {
                            C151219n c151219n2 = this.A06[i4];
                            c151219n2.A02.A03 = -1;
                            c151219n2.A05(this.A0E.A03[i5]);
                            C151419p c151419p = c151219n2.A02;
                            c151419p.A03 = i4;
                            c151419p.A03(c151219n2, this);
                        } else {
                            z = true;
                        }
                        if (i3 > (this.A01 >> 1)) {
                            break;
                        }
                    } while (!z);
                } else {
                    i2++;
                }
            }
            A05(interfaceC152319y);
            for (int i11 = 0; i11 < this.A02; i11++) {
                C151219n c151219n3 = this.A06[i11];
                c151219n3.A02.A02 = c151219n3.A00;
            }
            return;
        }
        for (int i12 = 0; i12 < this.A02; i12++) {
            C151219n c151219n4 = this.A06[i12];
            c151219n4.A02.A02 = c151219n4.A00;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:101:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x010c  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0110  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x019a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0C(X.C151219n r19) {
        /*
            Method dump skipped, instructions count: 428
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C151119m.A0C(X.19n):void");
    }

    public final void A0E(C151419p c151419p, C151419p c151419p2, int i, int i2) {
        if (i2 == 8 && c151419p2.A09 && c151419p.A03 == -1) {
            c151419p.A04(this, c151419p2.A02 + i);
            return;
        }
        C151219n A07 = A07();
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            A07.A00 = i;
        }
        InterfaceC152119w interfaceC152119w = A07.A01;
        if (z) {
            interfaceC152119w.A6n(c151419p, 1.0f);
            interfaceC152119w.A6n(c151419p2, -1.0f);
        } else {
            interfaceC152119w.A6n(c151419p, -1.0f);
            interfaceC152119w.A6n(c151419p2, 1.0f);
        }
        if (i2 != 8) {
            interfaceC152119w.A6n(A08(i2), 1.0f);
            interfaceC152119w.A6n(A08(i2), -1.0f);
        }
        A0C(A07);
    }

    public C151119m() {
        this.A06 = null;
        this.A06 = new C151219n[32];
        for (int i = 0; i < this.A02; i++) {
            C151219n[] c151219nArr = this.A06;
            C151219n c151219n = c151219nArr[i];
            if (c151219n != null) {
                A06((C1A3) this.A0E.A02, c151219n);
            }
            c151219nArr[i] = null;
        }
        C152419z c152419z = new C152419z();
        this.A0E = c152419z;
        this.A0A = new C151319o(c152419z);
        this.A0B = new C151219n(c152419z);
    }

    public final void A0F(C151419p c151419p, C151419p c151419p2, int i, int i2) {
        C151219n A07 = A07();
        C151419p A01 = A01(this);
        A01.A05 = 0;
        A07.A06(c151419p, c151419p2, A01, i);
        if (i2 != 8) {
            A07.A01.A6n(A08(i2), (int) (r2.A2Y(A01) * (-1.0f)));
        }
        A0C(A07);
    }

    public final void A0G(C151419p c151419p, C151419p c151419p2, int i, int i2) {
        C151219n A07 = A07();
        C151419p A01 = A01(this);
        A01.A05 = 0;
        A07.A07(c151419p, c151419p2, A01, i);
        if (i2 != 8) {
            A07.A01.A6n(A08(i2), (int) (r2.A2Y(A01) * (-1.0f)));
        }
        A0C(A07);
    }

    public final void A0H(C151419p c151419p, C151419p c151419p2, C151419p c151419p3, C151419p c151419p4, float f, int i, int i2, int i3) {
        InterfaceC152119w interfaceC152119w;
        float f2;
        int i4;
        C151219n A07 = A07();
        if (c151419p2 == c151419p3) {
            interfaceC152119w = A07.A01;
            interfaceC152119w.A6n(c151419p, 1.0f);
            interfaceC152119w.A6n(c151419p4, 1.0f);
            interfaceC152119w.A6n(c151419p2, -2.0f);
        } else {
            if (f == 0.5f) {
                interfaceC152119w = A07.A01;
                interfaceC152119w.A6n(c151419p, 1.0f);
                interfaceC152119w.A6n(c151419p2, -1.0f);
                interfaceC152119w.A6n(c151419p3, -1.0f);
                interfaceC152119w.A6n(c151419p4, 1.0f);
                if (i > 0 || i2 > 0) {
                    i4 = (-i) + i2;
                    f2 = i4;
                }
            } else if (f <= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                interfaceC152119w = A07.A01;
                interfaceC152119w.A6n(c151419p, -1.0f);
                interfaceC152119w.A6n(c151419p2, 1.0f);
                f2 = i;
            } else {
                interfaceC152119w = A07.A01;
                if (f >= 1.0f) {
                    interfaceC152119w.A6n(c151419p4, -1.0f);
                    interfaceC152119w.A6n(c151419p3, 1.0f);
                    i4 = -i2;
                    f2 = i4;
                } else {
                    float f3 = 1.0f - f;
                    interfaceC152119w.A6n(c151419p, f3 * 1.0f);
                    interfaceC152119w.A6n(c151419p2, f3 * (-1.0f));
                    interfaceC152119w.A6n(c151419p3, (-1.0f) * f);
                    interfaceC152119w.A6n(c151419p4, 1.0f * f);
                    if (i > 0 || i2 > 0) {
                        f2 = ((-i) * f3) + (i2 * f);
                    }
                }
            }
            A07.A00 = f2;
        }
        if (i3 != 8) {
            interfaceC152119w.A6n(A08(i3), 1.0f);
            interfaceC152119w.A6n(A08(i3), -1.0f);
        }
        A0C(A07);
    }
}
