package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.Arrays;

/* renamed from: X.1K1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1K1 {
    public static int A0F = 1000;
    public static long A0G;
    public static boolean A0H;
    public C1K2[] A06;
    public C1KI A0A;
    public C1KI A0B;
    public final C1KJ A0E;
    public boolean A04 = false;
    public int A03 = 0;
    public int A07 = 32;
    public int A00 = 32;
    public boolean A05 = false;
    public boolean[] A0D = new boolean[32];
    public int A01 = 1;
    public int A02 = 0;
    public int A08 = 32;
    public C1K5[] A0C = new C1K5[A0F];
    public int A09 = 0;

    private final void A05(C1KI c1ki) {
        C1K5 A00;
        C1K6 c1k6;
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
            C1K2 c1k2 = (C1K2) c1ki;
            C1K5 c1k5 = c1k2.A02;
            if (c1k5 != null) {
                this.A0D[c1k5.A04] = true;
            }
            boolean[] zArr = this.A0D;
            if (c1k2 instanceof C1K4) {
                C1K4 c1k4 = (C1K4) c1k2;
                int i4 = -1;
                for (int i5 = 0; i5 < c1k4.A01; i5++) {
                    C1K5[] c1k5Arr = c1k4.A03;
                    C1K5 c1k52 = c1k5Arr[i5];
                    if (!zArr[c1k52.A04]) {
                        c1k4.A02.A01 = c1k52;
                        if (i4 == -1) {
                            int i6 = 8;
                            do {
                                float f = c1k52.A0A[i6];
                                if (f > RecyclerView.DECELERATION_RATE) {
                                    break;
                                }
                                if (f < RecyclerView.DECELERATION_RATE) {
                                    i4 = i5;
                                    break;
                                }
                                i6--;
                            } while (i6 >= 0);
                        } else {
                            C1K5 c1k53 = c1k5Arr[i4];
                            int i7 = 8;
                            while (true) {
                                float f2 = c1k53.A0A[i7];
                                float f3 = c1k52.A0A[i7];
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
                    A00 = c1k4.A03[i4];
                }
            } else {
                A00 = C1K2.A00(c1k2, null, zArr);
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
                C1K2 c1k22 = this.A06[i10];
                if (c1k22.A02.A07 != AnonymousClass001.A00 && !c1k22.A04 && (i = (c1k6 = (C1K6) c1k22.A01).A02) != -1) {
                    int i11 = 0;
                    while (true) {
                        if (i != -1 && i11 < c1k6.A01) {
                            if (c1k6.A06[i] == i8) {
                                float A29 = c1k22.A01.A29(A00);
                                if (A29 < RecyclerView.DECELERATION_RATE) {
                                    float f5 = (-c1k22.A00) / A29;
                                    if (f5 < f4) {
                                        i9 = i10;
                                        f4 = f5;
                                    }
                                }
                            } else {
                                i = c1k6.A07[i];
                                i11++;
                            }
                        }
                    }
                }
            }
            if (i9 > -1) {
                C1K2 c1k23 = this.A06[i9];
                c1k23.A02.A03 = -1;
                c1k23.A05(A00);
                C1K5 c1k54 = c1k23.A02;
                c1k54.A03 = i9;
                c1k54.A03(c1k23, this);
            }
        }
    }

    public final C1K5 A09(Object obj) {
        C1K5 c1k5 = null;
        if (obj != null) {
            if (this.A01 + 1 >= this.A00) {
                A03();
            }
            if (obj instanceof C15391Jy) {
                C15391Jy c15391Jy = (C15391Jy) obj;
                c1k5 = c15391Jy.A03;
                if (c1k5 == null) {
                    c15391Jy.A04();
                    c1k5 = c15391Jy.A03;
                }
                int i = c1k5.A04;
                if (i != -1) {
                    if (i > this.A03 || this.A0E.A03[i] == null) {
                        if (i != -1) {
                            c1k5.A00();
                        }
                    }
                }
                int i2 = this.A03 + 1;
                this.A03 = i2;
                this.A01++;
                c1k5.A04 = i2;
                c1k5.A07 = AnonymousClass001.A00;
                this.A0E.A03[i2] = c1k5;
            }
        }
        return c1k5;
    }

    public final void A0B() {
        C1KJ c1kj;
        C1K5[] c1k5Arr;
        C1K2 c1k2;
        int i = 0;
        while (true) {
            c1kj = this.A0E;
            c1k5Arr = c1kj.A03;
            if (i >= c1k5Arr.length) {
                break;
            }
            C1K5 c1k5 = c1k5Arr[i];
            if (c1k5 != null) {
                c1k5.A00();
            }
            i++;
        }
        C1KO c1ko = c1kj.A01;
        C1K5[] c1k5Arr2 = this.A0C;
        int i2 = this.A09;
        C1KM c1km = (C1KM) c1ko;
        int length = c1k5Arr2.length;
        if (i2 > length) {
            i2 = length;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            A06(c1km, c1k5Arr2[i3]);
        }
        this.A09 = 0;
        Arrays.fill(c1k5Arr, (Object) null);
        this.A03 = 0;
        C1K2 c1k22 = (C1K2) this.A0A;
        if (c1k22 instanceof C1K4) {
            C1K4 c1k4 = (C1K4) c1k22;
            c1k4.A01 = 0;
            c1k2 = c1k4;
        } else {
            c1k22.A01.clear();
            c1k22.A02 = null;
            c1k2 = c1k22;
        }
        c1k2.A00 = RecyclerView.DECELERATION_RATE;
        this.A01 = 1;
        for (int i4 = 0; i4 < this.A02; i4++) {
        }
        for (int i5 = 0; i5 < this.A02; i5++) {
            C1K2[] c1k2Arr = this.A06;
            C1K2 c1k23 = c1k2Arr[i5];
            if (c1k23 != null) {
                A06((C1KM) c1kj.A02, c1k23);
            }
            c1k2Arr[i5] = null;
        }
        this.A02 = 0;
        this.A0B = new C1K2(c1kj);
    }

    public final void A0D(C1K5 c1k5, int i) {
        C1K2 A07;
        C1KD c1kd;
        float f;
        int i2 = c1k5.A03;
        if (i2 == -1) {
            c1k5.A04(this, i);
            for (int i3 = 0; i3 < this.A03 + 1; i3++) {
            }
            return;
        }
        if (i2 != -1) {
            C1K2 c1k2 = this.A06[i2];
            if (!c1k2.A04) {
                if (((C1K6) c1k2.A01).A01 == 0) {
                    c1k2.A04 = true;
                } else {
                    A07 = A07();
                    if (i < 0) {
                        A07.A00 = -i;
                        c1kd = A07.A01;
                        f = 1.0f;
                    } else {
                        A07.A00 = i;
                        c1kd = A07.A01;
                        f = -1.0f;
                    }
                    c1kd.A58(c1k5, f);
                }
            }
            c1k2.A00 = i;
            return;
        }
        A07 = A07();
        A07.A02 = c1k5;
        float f2 = i;
        c1k5.A02 = f2;
        A07.A00 = f2;
        A07.A04 = true;
        A0C(A07);
    }

    public static final int A00(Object obj) {
        C1K5 c1k5 = ((C15391Jy) obj).A03;
        if (c1k5 != null) {
            return (int) (c1k5.A02 + 0.5f);
        }
        return 0;
    }

    public static final C1K5 A01(C1K1 c1k1) {
        if (c1k1.A01 + 1 >= c1k1.A00) {
            c1k1.A03();
        }
        C1K5 A02 = c1k1.A02(AnonymousClass001.A0C);
        int i = c1k1.A03 + 1;
        c1k1.A03 = i;
        c1k1.A01++;
        A02.A04 = i;
        c1k1.A0E.A03[i] = A02;
        return A02;
    }

    private C1K5 A02(Integer num) {
        Object obj;
        C1KM c1km = (C1KM) this.A0E.A01;
        int i = c1km.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c1km.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c1km.A00 = i2;
        } else {
            obj = null;
        }
        C1K5 c1k5 = (C1K5) obj;
        if (c1k5 == null) {
            c1k5 = new C1K5(num);
        } else {
            c1k5.A00();
        }
        c1k5.A07 = num;
        int i3 = this.A09;
        int i4 = A0F;
        if (i3 >= i4) {
            int i5 = i4 << 1;
            A0F = i5;
            this.A0C = (C1K5[]) Arrays.copyOf(this.A0C, i5);
        }
        C1K5[] c1k5Arr = this.A0C;
        int i6 = this.A09;
        this.A09 = i6 + 1;
        c1k5Arr[i6] = c1k5;
        return c1k5;
    }

    private void A03() {
        int i = this.A07 << 1;
        this.A07 = i;
        this.A06 = (C1K2[]) Arrays.copyOf(this.A06, i);
        C1KJ c1kj = this.A0E;
        c1kj.A03 = (C1K5[]) Arrays.copyOf(c1kj.A03, this.A07);
        int i2 = this.A07;
        this.A0D = new boolean[i2];
        this.A00 = i2;
        this.A08 = i2;
    }

    private final void A04(C1K2 c1k2) {
        int i;
        if (c1k2.A04) {
            c1k2.A02.A04(this, c1k2.A00);
        } else {
            C1K2[] c1k2Arr = this.A06;
            int i2 = this.A02;
            c1k2Arr[i2] = c1k2;
            C1K5 c1k5 = c1k2.A02;
            c1k5.A03 = i2;
            this.A02 = i2 + 1;
            c1k5.A03(c1k2, this);
        }
        if (this.A04) {
            int i3 = 0;
            while (i3 < this.A02) {
                if (this.A06[i3] == null) {
                    System.out.println("WTF");
                }
                C1K2[] c1k2Arr2 = this.A06;
                if (c1k2Arr2[i3] != null && c1k2Arr2[i3].A04) {
                    C1K2 c1k22 = c1k2Arr2[i3];
                    c1k22.A02.A04(this, c1k22.A00);
                    A06((C1KM) this.A0E.A02, c1k22);
                    c1k2Arr2[i3] = null;
                    int i4 = i3 + 1;
                    int i5 = i4;
                    while (true) {
                        i = this.A02;
                        if (i4 >= i) {
                            break;
                        }
                        int i6 = i4 - 1;
                        c1k2Arr2[i6] = c1k2Arr2[i4];
                        if (c1k2Arr2[i6].A02.A03 == i4) {
                            c1k2Arr2[i6].A02.A03 = i6;
                        }
                        i5 = i4;
                        i4++;
                    }
                    if (i5 < i) {
                        c1k2Arr2[i5] = null;
                    }
                    this.A02 = i - 1;
                    i3--;
                }
                i3++;
            }
            this.A04 = false;
        }
    }

    public static void A06(C1KM c1km, Object obj) {
        int i = c1km.A00;
        Object[] objArr = c1km.A01;
        if (i < objArr.length) {
            objArr[i] = obj;
            c1km.A00 = i + 1;
        }
    }

    private final C1K5 A08(int i) {
        if (this.A01 + 1 >= this.A00) {
            A03();
        }
        C1K5 A02 = A02(AnonymousClass001.A0J);
        int i2 = this.A03 + 1;
        this.A03 = i2;
        this.A01++;
        A02.A04 = i2;
        A02.A05 = i;
        this.A0E.A03[i2] = A02;
        C1K2 c1k2 = (C1K2) this.A0A;
        if (c1k2 instanceof C1K4) {
            C1K4 c1k4 = (C1K4) c1k2;
            c1k4.A02.A01 = A02;
            float[] fArr = A02.A0A;
            Arrays.fill(fArr, RecyclerView.DECELERATION_RATE);
            fArr[A02.A05] = 1.0f;
            C1K4.A01(c1k4, A02);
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
        c1k2.A01.A58(A02, f);
        return A02;
    }

    public final C1K2 A07() {
        Object obj;
        C1KJ c1kj = this.A0E;
        C1KM c1km = (C1KM) c1kj.A02;
        int i = c1km.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c1km.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c1km.A00 = i2;
        } else {
            obj = null;
        }
        C1K2 c1k2 = (C1K2) obj;
        if (c1k2 == null) {
            c1k2 = new C1K2(c1kj);
            A0G++;
        } else {
            c1k2.A02 = null;
            c1k2.A01.clear();
            c1k2.A00 = RecyclerView.DECELERATION_RATE;
            c1k2.A04 = false;
        }
        C1K5.A0C++;
        return c1k2;
    }

    public final void A0A() {
        C1KI c1ki = this.A0A;
        if (!c1ki.isEmpty()) {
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
                C1K2[] c1k2Arr = this.A06;
                Integer num = c1k2Arr[i2].A02.A07;
                Integer num2 = AnonymousClass001.A00;
                if (num != num2 && c1k2Arr[i2].A00 < RecyclerView.DECELERATION_RATE) {
                    boolean z = false;
                    int i3 = 0;
                    do {
                        i3++;
                        float f = Float.MAX_VALUE;
                        int i4 = -1;
                        int i5 = -1;
                        int i6 = 0;
                        for (int i7 = 0; i7 < this.A02; i7++) {
                            C1K2 c1k2 = this.A06[i7];
                            if (c1k2.A02.A07 != num2 && !c1k2.A04 && c1k2.A00 < RecyclerView.DECELERATION_RATE) {
                                int i8 = ((C1K6) c1k2.A01).A01;
                                for (int i9 = 0; i9 < i8; i9++) {
                                    C1KD c1kd = c1k2.A01;
                                    C1K5 A3G = c1kd.A3G(i9);
                                    float A29 = c1kd.A29(A3G);
                                    if (A29 > RecyclerView.DECELERATION_RATE) {
                                        int i10 = 0;
                                        do {
                                            float f2 = A3G.A0B[i10] / A29;
                                            if ((f2 < f && i10 == i6) || i10 > i6) {
                                                i5 = A3G.A04;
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
                            C1K2 c1k22 = this.A06[i4];
                            c1k22.A02.A03 = -1;
                            c1k22.A05(this.A0E.A03[i5]);
                            C1K5 c1k5 = c1k22.A02;
                            c1k5.A03 = i4;
                            c1k5.A03(c1k22, this);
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
            A05(c1ki);
            for (int i11 = 0; i11 < this.A02; i11++) {
                C1K2 c1k23 = this.A06[i11];
                c1k23.A02.A02 = c1k23.A00;
            }
            return;
        }
        for (int i12 = 0; i12 < this.A02; i12++) {
            C1K2 c1k24 = this.A06[i12];
            c1k24.A02.A02 = c1k24.A00;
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
    public final void A0C(X.C1K2 r17) {
        /*
            Method dump skipped, instructions count: 426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1K1.A0C(X.1K2):void");
    }

    public final void A0E(C1K5 c1k5, C1K5 c1k52, int i, int i2) {
        if (i2 == 8 && c1k52.A09 && c1k5.A03 == -1) {
            c1k5.A04(this, c1k52.A02 + i);
            return;
        }
        C1K2 A07 = A07();
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            A07.A00 = i;
        }
        C1KD c1kd = A07.A01;
        if (z) {
            c1kd.A58(c1k5, 1.0f);
            c1kd.A58(c1k52, -1.0f);
        } else {
            c1kd.A58(c1k5, -1.0f);
            c1kd.A58(c1k52, 1.0f);
        }
        if (i2 != 8) {
            c1kd.A58(A08(i2), 1.0f);
            c1kd.A58(A08(i2), -1.0f);
        }
        A0C(A07);
    }

    public C1K1() {
        this.A06 = null;
        this.A06 = new C1K2[32];
        for (int i = 0; i < this.A02; i++) {
            C1K2[] c1k2Arr = this.A06;
            C1K2 c1k2 = c1k2Arr[i];
            if (c1k2 != null) {
                A06((C1KM) this.A0E.A02, c1k2);
            }
            c1k2Arr[i] = null;
        }
        C1KJ c1kj = new C1KJ();
        this.A0E = c1kj;
        this.A0A = new C1K4(c1kj);
        this.A0B = new C1K2(c1kj);
    }

    public final void A0F(C1K5 c1k5, C1K5 c1k52, int i, int i2) {
        C1K2 A07 = A07();
        C1K5 A01 = A01(this);
        A01.A05 = 0;
        A07.A06(c1k5, c1k52, A01, i);
        if (i2 != 8) {
            A07.A01.A58(A08(i2), (int) (r2.A29(A01) * (-1.0f)));
        }
        A0C(A07);
    }

    public final void A0G(C1K5 c1k5, C1K5 c1k52, int i, int i2) {
        C1K2 A07 = A07();
        C1K5 A01 = A01(this);
        A01.A05 = 0;
        A07.A07(c1k5, c1k52, A01, i);
        if (i2 != 8) {
            A07.A01.A58(A08(i2), (int) (r2.A29(A01) * (-1.0f)));
        }
        A0C(A07);
    }

    public final void A0H(C1K5 c1k5, C1K5 c1k52, C1K5 c1k53, C1K5 c1k54, float f, int i, int i2, int i3) {
        C1KD c1kd;
        float f2;
        int i4;
        C1K2 A07 = A07();
        if (c1k52 == c1k53) {
            c1kd = A07.A01;
            c1kd.A58(c1k5, 1.0f);
            c1kd.A58(c1k54, 1.0f);
            c1kd.A58(c1k52, -2.0f);
        } else {
            if (f == 0.5f) {
                c1kd = A07.A01;
                c1kd.A58(c1k5, 1.0f);
                c1kd.A58(c1k52, -1.0f);
                c1kd.A58(c1k53, -1.0f);
                c1kd.A58(c1k54, 1.0f);
                if (i > 0 || i2 > 0) {
                    i4 = (-i) + i2;
                    f2 = i4;
                }
            } else if (f <= RecyclerView.DECELERATION_RATE) {
                c1kd = A07.A01;
                c1kd.A58(c1k5, -1.0f);
                c1kd.A58(c1k52, 1.0f);
                f2 = i;
            } else {
                c1kd = A07.A01;
                if (f >= 1.0f) {
                    c1kd.A58(c1k54, -1.0f);
                    c1kd.A58(c1k53, 1.0f);
                    i4 = -i2;
                    f2 = i4;
                } else {
                    float f3 = 1.0f - f;
                    c1kd.A58(c1k5, f3 * 1.0f);
                    c1kd.A58(c1k52, f3 * (-1.0f));
                    c1kd.A58(c1k53, (-1.0f) * f);
                    c1kd.A58(c1k54, 1.0f * f);
                    if (i > 0 || i2 > 0) {
                        f2 = ((-i) * f3) + (i2 * f);
                    }
                }
            }
            A07.A00 = f2;
        }
        if (i3 != 8) {
            c1kd.A58(A08(i3), 1.0f);
            c1kd.A58(A08(i3), -1.0f);
        }
        A0C(A07);
    }
}
