package kotlin;

import com.oculus.qplclient.Utils;
import java.util.Arrays;

/* renamed from: X.4h4, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4h4 {
    public static int A0F = 1000;
    public static long A0G;
    public static C4h7 A0H;
    public static boolean A0I;
    public C4h3[] A06;
    public C4h6 A0A;
    public C4h6 A0B;
    public final C4gM A0E;
    public boolean A04 = false;
    public int A03 = 0;
    public int A07 = 32;
    public int A00 = 32;
    public boolean A05 = false;
    public boolean[] A0D = new boolean[32];
    public int A01 = 1;
    public int A02 = 0;
    public int A08 = 32;
    public C4h2[] A0C = new C4h2[A0F];
    public int A09 = 0;

    private final void A05(C4h6 c4h6) {
        C4h2 A02;
        C4h1 c4h1;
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
            C4h3 c4h3 = (C4h3) c4h6;
            C4h2 c4h2 = c4h3.A02;
            if (c4h2 != null) {
                this.A0D[c4h2.A04] = true;
            }
            boolean[] zArr = this.A0D;
            if (c4h3 instanceof C4h0) {
                C4h0 c4h0 = (C4h0) c4h3;
                int i4 = -1;
                for (int i5 = 0; i5 < c4h0.A01; i5++) {
                    C4h2[] c4h2Arr = c4h0.A03;
                    C4h2 c4h22 = c4h2Arr[i5];
                    if (!zArr[c4h22.A04]) {
                        c4h0.A02.A01 = c4h22;
                        if (i4 == -1) {
                            int i6 = 8;
                            do {
                                float f = c4h22.A0A[i6];
                                if (f > Utils.MEMORY_PRESSURE_0) {
                                    break;
                                }
                                if (f < Utils.MEMORY_PRESSURE_0) {
                                    i4 = i5;
                                    break;
                                }
                                i6--;
                            } while (i6 >= 0);
                        } else {
                            C4h2 c4h23 = c4h2Arr[i4];
                            int i7 = 8;
                            while (true) {
                                float f2 = c4h23.A0A[i7];
                                float f3 = c4h22.A0A[i7];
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
                    A02 = c4h0.A03[i4];
                }
            } else {
                A02 = C4h3.A02(c4h3, null, zArr);
            }
            if (A02 == null) {
                return;
            }
            int i8 = A02.A04;
            if (zArr[i8]) {
                return;
            }
            zArr[i8] = true;
            float f4 = Float.MAX_VALUE;
            int i9 = -1;
            for (int i10 = 0; i10 < this.A02; i10++) {
                C4h3 c4h32 = this.A06[i10];
                if (c4h32.A02.A07 != AnonymousClass004.A00 && !c4h32.A04 && (i = (c4h1 = (C4h1) c4h32.A01).A02) != -1) {
                    int i11 = 0;
                    while (true) {
                        if (i != -1 && i11 < c4h1.A01) {
                            if (c4h1.A06[i] == i8) {
                                float A2l = c4h32.A01.A2l(A02);
                                if (A2l < Utils.MEMORY_PRESSURE_0) {
                                    float f5 = (-c4h32.A00) / A2l;
                                    if (f5 < f4) {
                                        i9 = i10;
                                        f4 = f5;
                                    }
                                }
                            } else {
                                i = c4h1.A07[i];
                                i11++;
                            }
                        }
                    }
                }
            }
            if (i9 > -1) {
                C4h3 c4h33 = this.A06[i9];
                c4h33.A02.A03 = -1;
                c4h33.A05(A02);
                C4h2 c4h24 = c4h33.A02;
                c4h24.A03 = i9;
                c4h24.A03(c4h33, this);
            }
        }
    }

    public final C4h2 A09(Object obj) {
        C4h2 c4h2 = null;
        if (obj != null) {
            if (this.A01 + 1 >= this.A00) {
                A03();
            }
            if (obj instanceof C4hZ) {
                C4hZ c4hZ = (C4hZ) obj;
                c4h2 = c4hZ.A03;
                if (c4h2 == null) {
                    c4hZ.A03();
                    c4h2 = c4hZ.A03;
                }
                int i = c4h2.A04;
                if (i != -1) {
                    if (i > this.A03 || this.A0E.A03[i] == null) {
                        if (i != -1) {
                            c4h2.A00();
                        }
                    }
                }
                int i2 = this.A03 + 1;
                this.A03 = i2;
                this.A01++;
                c4h2.A04 = i2;
                c4h2.A07 = AnonymousClass004.A00;
                this.A0E.A03[i2] = c4h2;
            }
        }
        return c4h2;
    }

    public final void A0B() {
        C4gM c4gM;
        C4h2[] c4h2Arr;
        C4h3 c4h3;
        int i = 0;
        while (true) {
            c4gM = this.A0E;
            c4h2Arr = c4gM.A03;
            if (i >= c4h2Arr.length) {
                break;
            }
            C4h2 c4h2 = c4h2Arr[i];
            if (c4h2 != null) {
                c4h2.A00();
            }
            i++;
        }
        C4gK<C4h2> c4gK = c4gM.A01;
        C4h2[] c4h2Arr2 = this.A0C;
        int i2 = this.A09;
        C4gL c4gL = (C4gL) c4gK;
        int length = c4h2Arr2.length;
        if (i2 > length) {
            i2 = length;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            A06(c4gL, c4h2Arr2[i3]);
        }
        this.A09 = 0;
        Arrays.fill(c4h2Arr, (Object) null);
        this.A03 = 0;
        C4h3 c4h32 = (C4h3) this.A0A;
        if (c4h32 instanceof C4h0) {
            C4h0 c4h0 = (C4h0) c4h32;
            c4h0.A01 = 0;
            c4h3 = c4h0;
        } else {
            c4h32.A01.clear();
            c4h32.A02 = null;
            c4h3 = c4h32;
        }
        c4h3.A00 = Utils.MEMORY_PRESSURE_0;
        this.A01 = 1;
        for (int i4 = 0; i4 < this.A02; i4++) {
        }
        for (int i5 = 0; i5 < this.A02; i5++) {
            C4h3[] c4h3Arr = this.A06;
            C4h3 c4h33 = c4h3Arr[i5];
            if (c4h33 != null) {
                A06((C4gL) c4gM.A02, c4h33);
            }
            c4h3Arr[i5] = null;
        }
        this.A02 = 0;
        this.A0B = new C4h3(c4gM);
    }

    public final void A0D(C4h2 c4h2, int i) {
        C4h3 A07;
        C4h5 c4h5;
        float f;
        int i2 = c4h2.A03;
        if (i2 == -1) {
            c4h2.A04(this, i);
            for (int i3 = 0; i3 < this.A03 + 1; i3++) {
            }
            return;
        }
        if (i2 != -1) {
            C4h3 c4h3 = this.A06[i2];
            if (!c4h3.A04) {
                if (((C4h1) c4h3.A01).A01 == 0) {
                    c4h3.A04 = true;
                } else {
                    A07 = A07();
                    if (i < 0) {
                        A07.A00 = -i;
                        c4h5 = A07.A01;
                        f = 1.0f;
                    } else {
                        A07.A00 = i;
                        c4h5 = A07.A01;
                        f = -1.0f;
                    }
                    c4h5.A7Z(c4h2, f);
                }
            }
            c4h3.A00 = i;
            return;
        }
        A07 = A07();
        A07.A02 = c4h2;
        float f2 = i;
        c4h2.A02 = f2;
        A07.A00 = f2;
        A07.A04 = true;
        A0C(A07);
    }

    public static final int A00(Object obj) {
        C4h2 c4h2 = ((C4hZ) obj).A03;
        if (c4h2 != null) {
            return (int) (c4h2.A02 + 0.5f);
        }
        return 0;
    }

    public static final C4h2 A01(C4h4 c4h4) {
        if (c4h4.A01 + 1 >= c4h4.A00) {
            c4h4.A03();
        }
        C4h2 A02 = c4h4.A02(AnonymousClass004.A03);
        int i = c4h4.A03 + 1;
        c4h4.A03 = i;
        c4h4.A01++;
        A02.A04 = i;
        c4h4.A0E.A03[i] = A02;
        return A02;
    }

    private C4h2 A02(Integer num) {
        Object obj;
        C4gL c4gL = (C4gL) this.A0E.A01;
        int i = c4gL.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c4gL.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c4gL.A00 = i2;
        } else {
            obj = null;
        }
        C4h2 c4h2 = (C4h2) obj;
        if (c4h2 == null) {
            c4h2 = new C4h2(num);
        } else {
            c4h2.A00();
        }
        c4h2.A07 = num;
        int i3 = this.A09;
        int i4 = A0F;
        if (i3 >= i4) {
            int i5 = i4 << 1;
            A0F = i5;
            this.A0C = (C4h2[]) Arrays.copyOf(this.A0C, i5);
        }
        C4h2[] c4h2Arr = this.A0C;
        int i6 = this.A09;
        this.A09 = i6 + 1;
        c4h2Arr[i6] = c4h2;
        return c4h2;
    }

    private void A03() {
        int i = this.A07 << 1;
        this.A07 = i;
        this.A06 = (C4h3[]) Arrays.copyOf(this.A06, i);
        C4gM c4gM = this.A0E;
        c4gM.A03 = (C4h2[]) Arrays.copyOf(c4gM.A03, this.A07);
        int i2 = this.A07;
        this.A0D = new boolean[i2];
        this.A00 = i2;
        this.A08 = i2;
    }

    private final void A04(C4h3 c4h3) {
        int i;
        if (c4h3.A04) {
            c4h3.A02.A04(this, c4h3.A00);
        } else {
            C4h3[] c4h3Arr = this.A06;
            int i2 = this.A02;
            c4h3Arr[i2] = c4h3;
            C4h2 c4h2 = c4h3.A02;
            c4h2.A03 = i2;
            this.A02 = i2 + 1;
            c4h2.A03(c4h3, this);
        }
        if (this.A04) {
            int i3 = 0;
            while (i3 < this.A02) {
                if (this.A06[i3] == null) {
                    System.out.println("WTF");
                }
                C4h3[] c4h3Arr2 = this.A06;
                if (c4h3Arr2[i3] != null && c4h3Arr2[i3].A04) {
                    C4h3 c4h32 = c4h3Arr2[i3];
                    c4h32.A02.A04(this, c4h32.A00);
                    A06((C4gL) this.A0E.A02, c4h32);
                    c4h3Arr2[i3] = null;
                    int i4 = i3 + 1;
                    int i5 = i4;
                    while (true) {
                        i = this.A02;
                        if (i4 >= i) {
                            break;
                        }
                        int i6 = i4 - 1;
                        c4h3Arr2[i6] = c4h3Arr2[i4];
                        if (c4h3Arr2[i6].A02.A03 == i4) {
                            c4h3Arr2[i6].A02.A03 = i6;
                        }
                        i5 = i4;
                        i4++;
                    }
                    if (i5 < i) {
                        c4h3Arr2[i5] = null;
                    }
                    this.A02 = i - 1;
                    i3--;
                }
                i3++;
            }
            this.A04 = false;
        }
    }

    public static void A06(C4gL c4gL, Object obj) {
        int i = c4gL.A00;
        Object[] objArr = c4gL.A01;
        if (i < objArr.length) {
            objArr[i] = obj;
            c4gL.A00 = i + 1;
        }
    }

    private final C4h2 A08(int i) {
        if (this.A01 + 1 >= this.A00) {
            A03();
        }
        C4h2 A02 = A02(AnonymousClass004.A04);
        int i2 = this.A03 + 1;
        this.A03 = i2;
        this.A01++;
        A02.A04 = i2;
        A02.A05 = i;
        this.A0E.A03[i2] = A02;
        C4h3 c4h3 = (C4h3) this.A0A;
        if (c4h3 instanceof C4h0) {
            C4h0 c4h0 = (C4h0) c4h3;
            c4h0.A02.A01 = A02;
            float[] fArr = A02.A0A;
            Arrays.fill(fArr, Utils.MEMORY_PRESSURE_0);
            fArr[A02.A05] = 1.0f;
            C4h0.A00(c4h0, A02);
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
        c4h3.A01.A7Z(A02, f);
        return A02;
    }

    public final C4h3 A07() {
        Object obj;
        C4gM c4gM = this.A0E;
        C4gL c4gL = (C4gL) c4gM.A02;
        int i = c4gL.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c4gL.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c4gL.A00 = i2;
        } else {
            obj = null;
        }
        C4h3 c4h3 = (C4h3) obj;
        if (c4h3 == null) {
            c4h3 = new C4h3(c4gM);
            A0G++;
        } else {
            c4h3.A02 = null;
            c4h3.A01.clear();
            c4h3.A00 = Utils.MEMORY_PRESSURE_0;
            c4h3.A04 = false;
        }
        C4h2.A0C++;
        return c4h3;
    }

    public final void A0A() throws Exception {
        C4h6 c4h6 = this.A0A;
        if (!c4h6.isEmpty()) {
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
                C4h3[] c4h3Arr = this.A06;
                Integer num = c4h3Arr[i2].A02.A07;
                Integer num2 = AnonymousClass004.A00;
                if (num != num2 && c4h3Arr[i2].A00 < Utils.MEMORY_PRESSURE_0) {
                    boolean z = false;
                    int i3 = 0;
                    do {
                        i3++;
                        float f = Float.MAX_VALUE;
                        int i4 = -1;
                        int i5 = -1;
                        int i6 = 0;
                        for (int i7 = 0; i7 < this.A02; i7++) {
                            C4h3 c4h3 = this.A06[i7];
                            if (c4h3.A02.A07 != num2 && !c4h3.A04 && c4h3.A00 < Utils.MEMORY_PRESSURE_0) {
                                int i8 = ((C4h1) c4h3.A01).A01;
                                for (int i9 = 0; i9 < i8; i9++) {
                                    C4h5 c4h5 = c4h3.A01;
                                    C4h2 A4g = c4h5.A4g(i9);
                                    float A2l = c4h5.A2l(A4g);
                                    if (A2l > Utils.MEMORY_PRESSURE_0) {
                                        int i10 = 0;
                                        do {
                                            float f2 = A4g.A0B[i10] / A2l;
                                            if ((f2 < f && i10 == i6) || i10 > i6) {
                                                i5 = A4g.A04;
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
                            C4h3 c4h32 = this.A06[i4];
                            c4h32.A02.A03 = -1;
                            c4h32.A05(this.A0E.A03[i5]);
                            C4h2 c4h2 = c4h32.A02;
                            c4h2.A03 = i4;
                            c4h2.A03(c4h32, this);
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
            A05(c4h6);
            for (int i11 = 0; i11 < this.A02; i11++) {
                C4h3 c4h33 = this.A06[i11];
                c4h33.A02.A02 = c4h33.A00;
            }
            return;
        }
        for (int i12 = 0; i12 < this.A02; i12++) {
            C4h3 c4h34 = this.A06[i12];
            c4h34.A02.A02 = c4h34.A00;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:101:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x010e  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0198  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0C(kotlin.C4h3 r19) {
        /*
            Method dump skipped, instructions count: 426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4h4.A0C(X.4h3):void");
    }

    public final void A0E(C4h2 c4h2, C4h2 c4h22, int i, int i2) {
        if (i2 == 8 && c4h22.A09 && c4h2.A03 == -1) {
            c4h2.A04(this, c4h22.A02 + i);
            return;
        }
        C4h3 A07 = A07();
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            A07.A00 = i;
        }
        C4h5 c4h5 = A07.A01;
        if (z) {
            c4h5.A7Z(c4h2, 1.0f);
            c4h5.A7Z(c4h22, -1.0f);
        } else {
            c4h5.A7Z(c4h2, -1.0f);
            c4h5.A7Z(c4h22, 1.0f);
        }
        if (i2 != 8) {
            c4h5.A7Z(A08(i2), 1.0f);
            c4h5.A7Z(A08(i2), -1.0f);
        }
        A0C(A07);
    }

    public C4h4() {
        this.A06 = null;
        this.A06 = new C4h3[32];
        for (int i = 0; i < this.A02; i++) {
            C4h3[] c4h3Arr = this.A06;
            C4h3 c4h3 = c4h3Arr[i];
            if (c4h3 != null) {
                A06((C4gL) this.A0E.A02, c4h3);
            }
            c4h3Arr[i] = null;
        }
        C4gM c4gM = new C4gM();
        this.A0E = c4gM;
        this.A0A = new C4h0(c4gM);
        this.A0B = new C4h3(c4gM);
    }

    public final void A0F(C4h2 c4h2, C4h2 c4h22, int i, int i2) {
        C4h3 A07 = A07();
        C4h2 A01 = A01(this);
        A01.A05 = 0;
        A07.A06(c4h2, c4h22, A01, i);
        if (i2 != 8) {
            A07.A01.A7Z(A08(i2), (int) (r2.A2l(A01) * (-1.0f)));
        }
        A0C(A07);
    }

    public final void A0G(C4h2 c4h2, C4h2 c4h22, int i, int i2) {
        C4h3 A07 = A07();
        C4h2 A01 = A01(this);
        A01.A05 = 0;
        A07.A07(c4h2, c4h22, A01, i);
        if (i2 != 8) {
            A07.A01.A7Z(A08(i2), (int) (r2.A2l(A01) * (-1.0f)));
        }
        A0C(A07);
    }

    public final void A0H(C4h2 c4h2, C4h2 c4h22, C4h2 c4h23, C4h2 c4h24, float f, int i, int i2, int i3) {
        C4h5 c4h5;
        float f2;
        int i4;
        C4h3 A07 = A07();
        if (c4h22 == c4h23) {
            c4h5 = A07.A01;
            c4h5.A7Z(c4h2, 1.0f);
            c4h5.A7Z(c4h24, 1.0f);
            c4h5.A7Z(c4h22, -2.0f);
        } else {
            if (f == 0.5f) {
                c4h5 = A07.A01;
                c4h5.A7Z(c4h2, 1.0f);
                c4h5.A7Z(c4h22, -1.0f);
                c4h5.A7Z(c4h23, -1.0f);
                c4h5.A7Z(c4h24, 1.0f);
                if (i > 0 || i2 > 0) {
                    i4 = (-i) + i2;
                    f2 = i4;
                }
            } else if (f <= Utils.MEMORY_PRESSURE_0) {
                c4h5 = A07.A01;
                c4h5.A7Z(c4h2, -1.0f);
                c4h5.A7Z(c4h22, 1.0f);
                f2 = i;
            } else {
                c4h5 = A07.A01;
                if (f >= 1.0f) {
                    c4h5.A7Z(c4h24, -1.0f);
                    c4h5.A7Z(c4h23, 1.0f);
                    i4 = -i2;
                    f2 = i4;
                } else {
                    float f3 = 1.0f - f;
                    c4h5.A7Z(c4h2, f3 * 1.0f);
                    c4h5.A7Z(c4h22, f3 * (-1.0f));
                    c4h5.A7Z(c4h23, (-1.0f) * f);
                    c4h5.A7Z(c4h24, 1.0f * f);
                    if (i > 0 || i2 > 0) {
                        f2 = ((-i) * f3) + (i2 * f);
                    }
                }
            }
            A07.A00 = f2;
        }
        if (i3 != 8) {
            c4h5.A7Z(A08(i3), 1.0f);
            c4h5.A7Z(A08(i3), -1.0f);
        }
        A0C(A07);
    }
}
