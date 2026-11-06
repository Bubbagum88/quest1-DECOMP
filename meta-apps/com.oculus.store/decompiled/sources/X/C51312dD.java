package X;

import java.util.Arrays;

/* renamed from: X.2dD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51312dD {
    public static long A0G;
    public static boolean A0H;
    public C51322dE[] A06;
    public InterfaceC51542da A0B;
    public InterfaceC51542da A0C;
    public final C51502dW A0F;
    public int A08 = 1000;
    public boolean A04 = false;
    public int A03 = 0;
    public int A0A = 32;
    public int A00 = 32;
    public boolean A05 = false;
    public boolean[] A0E = new boolean[32];
    public int A01 = 1;
    public int A02 = 0;
    public int A07 = 32;
    public C51382dK[] A0D = new C51382dK[1000];
    public int A09 = 0;

    public C51312dD() {
        this.A06 = null;
        this.A06 = new C51322dE[32];
        A04();
        C51502dW c51502dW = new C51502dW();
        this.A0F = c51502dW;
        C51372dJ c51372dJ = new C51372dJ(c51502dW);
        c51372dJ.A03 = new C51382dK[128];
        c51372dJ.A04 = new C51382dK[128];
        c51372dJ.A00 = 0;
        c51372dJ.A02 = new C51452dR(c51372dJ, c51372dJ);
        c51372dJ.A01 = c51502dW;
        this.A0B = c51372dJ;
        this.A0C = new C51322dE(c51502dW);
    }

    public static final int A00(Object obj) {
        C51382dK c51382dK = ((C51342dG) obj).A03;
        if (c51382dK != null) {
            return (int) (c51382dK.A00 + 0.5f);
        }
        return 0;
    }

    public static final C51382dK A01(C51312dD c51312dD) {
        if (c51312dD.A01 + 1 >= c51312dD.A00) {
            c51312dD.A03();
        }
        C51382dK c51382dKA02 = c51312dD.A02(C1VU.A0C);
        int i = c51312dD.A03 + 1;
        c51312dD.A03 = i;
        c51312dD.A01++;
        c51382dKA02.A01 = i;
        c51312dD.A0F.A03[i] = c51382dKA02;
        return c51382dKA02;
    }

    private C51382dK A02(Integer num) {
        Object obj;
        C51012ca c51012ca = (C51012ca) this.A0F.A02;
        int i = c51012ca.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c51012ca.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c51012ca.A00 = i2;
        } else {
            obj = null;
        }
        C51382dK c51382dK = (C51382dK) obj;
        if (c51382dK == null) {
            c51382dK = new C51382dK(num);
        } else {
            c51382dK.A00();
        }
        c51382dK.A06 = num;
        int i3 = this.A09;
        int i4 = this.A08;
        if (i3 >= i4) {
            int i5 = i4 * 2;
            this.A08 = i5;
            this.A0D = (C51382dK[]) Arrays.copyOf(this.A0D, i5);
        }
        C51382dK[] c51382dKArr = this.A0D;
        int i6 = this.A09;
        this.A09 = i6 + 1;
        c51382dKArr[i6] = c51382dK;
        return c51382dK;
    }

    private void A03() {
        int i = this.A0A * 2;
        this.A0A = i;
        this.A06 = (C51322dE[]) Arrays.copyOf(this.A06, i);
        C51502dW c51502dW = this.A0F;
        c51502dW.A03 = (C51382dK[]) Arrays.copyOf(c51502dW.A03, this.A0A);
        int i2 = this.A0A;
        this.A0E = new boolean[i2];
        this.A00 = i2;
        this.A07 = i2;
    }

    private void A04() {
        for (int i = 0; i < this.A02; i++) {
            C51322dE[] c51322dEArr = this.A06;
            C51322dE c51322dE = c51322dEArr[i];
            if (c51322dE != null) {
                C51012ca c51012ca = (C51012ca) this.A0F.A00;
                int i2 = c51012ca.A00;
                Object[] objArr = c51012ca.A01;
                if (i2 < 256) {
                    objArr[i2] = c51322dE;
                    c51012ca.A00 = i2 + 1;
                }
            }
            c51322dEArr[i] = null;
        }
    }

    private void A05(C51322dE c51322dE) {
        int i;
        if (c51322dE.A04) {
            c51322dE.A02.A04(this, c51322dE.A00);
        } else {
            C51322dE[] c51322dEArr = this.A06;
            int i2 = this.A02;
            c51322dEArr[i2] = c51322dE;
            C51382dK c51382dK = c51322dE.A02;
            c51382dK.A03 = i2;
            this.A02 = i2 + 1;
            c51382dK.A03(c51322dE, this);
        }
        if (this.A04) {
            int i3 = 0;
            while (i3 < this.A02) {
                if (this.A06[i3] == null) {
                    System.out.println("WTF");
                }
                C51322dE[] c51322dEArr2 = this.A06;
                C51322dE c51322dE2 = c51322dEArr2[i3];
                if (c51322dE2 != null && c51322dE2.A04) {
                    C51322dE c51322dE3 = c51322dEArr2[i3];
                    c51322dE3.A02.A04(this, c51322dE3.A00);
                    C51012ca c51012ca = (C51012ca) this.A0F.A00;
                    int i4 = c51012ca.A00;
                    Object[] objArr = c51012ca.A01;
                    if (i4 < 256) {
                        objArr[i4] = c51322dE3;
                        c51012ca.A00 = i4 + 1;
                    }
                    c51322dEArr2[i3] = null;
                    int i5 = i3 + 1;
                    int i6 = i5;
                    while (true) {
                        i = this.A02;
                        if (i5 >= i) {
                            break;
                        }
                        int i7 = i5 - 1;
                        C51322dE c51322dE4 = c51322dEArr2[i5];
                        c51322dEArr2[i7] = c51322dE4;
                        if (c51322dE4.A02.A03 == i5) {
                            c51322dEArr2[i7].A02.A03 = i7;
                        }
                        i6 = i5;
                        i5++;
                    }
                    if (i6 < i) {
                        c51322dEArr2[i6] = null;
                    }
                    this.A02 = i - 1;
                    i3--;
                }
                i3++;
            }
            this.A04 = false;
        }
    }

    private void A06(InterfaceC51542da interfaceC51542da) {
        C51382dK c51382dKA00;
        C51392dL c51392dL;
        int i;
        for (int i2 = 0; i2 < this.A01; i2++) {
            this.A0E[i2] = false;
        }
        int i3 = 0;
        while (true) {
            i3++;
            if (i3 >= this.A01 * 2) {
                return;
            }
            C51322dE c51322dE = (C51322dE) interfaceC51542da;
            C51382dK c51382dK = c51322dE.A02;
            if (c51382dK != null) {
                this.A0E[c51382dK.A01] = true;
            }
            boolean[] zArr = this.A0E;
            if (c51322dE instanceof C51372dJ) {
                C51372dJ c51372dJ = (C51372dJ) c51322dE;
                int i4 = -1;
                for (int i5 = 0; i5 < c51372dJ.A00; i5++) {
                    C51382dK[] c51382dKArr = c51372dJ.A03;
                    C51382dK c51382dK2 = c51382dKArr[i5];
                    if (!zArr[c51382dK2.A01]) {
                        c51372dJ.A02.A01 = c51382dK2;
                        if (i4 != -1) {
                            C51382dK c51382dK3 = c51382dKArr[i4];
                            int i6 = 8;
                            while (true) {
                                float f = c51382dK3.A09[i6];
                                float f2 = c51382dK2.A09[i6];
                                if (f2 == f) {
                                    i6--;
                                    if (i6 >= 0) {
                                    }
                                } else if (f2 < f) {
                                }
                            }
                            i4 = i5;
                            break;
                            break;
                        }
                        int i7 = 8;
                        do {
                            float f3 = c51382dK2.A09[i7];
                            if (f3 > 0.0f) {
                                break;
                            }
                            if (f3 < 0.0f) {
                                i4 = i5;
                                break;
                            }
                            i7--;
                        } while (i7 >= 0);
                    }
                }
                if (i4 == -1) {
                    return;
                } else {
                    c51382dKA00 = c51372dJ.A03[i4];
                }
            } else {
                c51382dKA00 = C51322dE.A00(c51322dE, null, zArr);
            }
            if (c51382dKA00 == null) {
                return;
            }
            int i8 = c51382dKA00.A01;
            if (zArr[i8]) {
                return;
            }
            zArr[i8] = true;
            float f4 = Float.MAX_VALUE;
            int i9 = -1;
            for (int i10 = 0; i10 < this.A02; i10++) {
                C51322dE c51322dE2 = this.A06[i10];
                if (c51322dE2.A02.A06 != C1VU.A00 && !c51322dE2.A04 && (i = (c51392dL = (C51392dL) c51322dE2.A01).A01) != -1) {
                    int i11 = 0;
                    while (true) {
                        if (i == -1 || i11 >= c51392dL.A00) {
                            break;
                        }
                        if (c51392dL.A03[i] == i8) {
                            float fA5C = c51322dE2.A01.A5C(c51382dKA00);
                            if (fA5C < 0.0f) {
                                float f5 = (-c51322dE2.A00) / fA5C;
                                if (f5 < f4) {
                                    i9 = i10;
                                    f4 = f5;
                                }
                            }
                        } else {
                            i = c51392dL.A04[i];
                            i11++;
                        }
                    }
                }
            }
            if (i9 > -1) {
                C51322dE c51322dE3 = this.A06[i9];
                c51322dE3.A02.A03 = -1;
                c51322dE3.A05(c51382dKA00);
                C51382dK c51382dK4 = c51322dE3.A02;
                c51382dK4.A03 = i9;
                c51382dK4.A03(c51322dE3, this);
            }
        }
    }

    private final C51382dK A08(int i) {
        if (this.A01 + 1 >= this.A00) {
            A03();
        }
        C51382dK c51382dKA02 = A02(C1VU.A0N);
        int i2 = this.A03 + 1;
        this.A03 = i2;
        this.A01++;
        c51382dKA02.A01 = i2;
        c51382dKA02.A04 = i;
        this.A0F.A03[i2] = c51382dKA02;
        C51322dE c51322dE = (C51322dE) this.A0B;
        if (c51322dE instanceof C51372dJ) {
            C51372dJ c51372dJ = (C51372dJ) c51322dE;
            c51372dJ.A02.A01 = c51382dKA02;
            float[] fArr = c51382dKA02.A09;
            Arrays.fill(fArr, 0.0f);
            fArr[c51382dKA02.A04] = 1.0f;
            C51372dJ.A01(c51372dJ, c51382dKA02);
            return c51382dKA02;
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
        c51322dE.A01.AJ1(c51382dKA02, f);
        return c51382dKA02;
    }

    public final C51322dE A07() {
        Object obj;
        C51502dW c51502dW = this.A0F;
        C51012ca c51012ca = (C51012ca) c51502dW.A00;
        int i = c51012ca.A00;
        if (i > 0) {
            int i2 = i - 1;
            Object[] objArr = c51012ca.A01;
            obj = objArr[i2];
            objArr[i2] = null;
            c51012ca.A00 = i2;
        } else {
            obj = null;
        }
        C51322dE c51322dE = (C51322dE) obj;
        if (c51322dE == null) {
            c51322dE = new C51322dE(c51502dW);
            A0G++;
        } else {
            c51322dE.A02 = null;
            c51322dE.A01.clear();
            c51322dE.A00 = 0.0f;
            c51322dE.A04 = false;
        }
        C51382dK.A0C++;
        return c51322dE;
    }

    public final C51382dK A09(Object obj) {
        C51382dK c51382dK = null;
        if (obj != null) {
            if (this.A01 + 1 >= this.A00) {
                A03();
            }
            if (obj instanceof C51342dG) {
                C51342dG c51342dG = (C51342dG) obj;
                c51382dK = c51342dG.A03;
                if (c51382dK == null) {
                    c51342dG.A03();
                    c51382dK = c51342dG.A03;
                }
                int i = c51382dK.A01;
                if (i == -1) {
                    int i2 = this.A03 + 1;
                    this.A03 = i2;
                    this.A01++;
                    c51382dK.A01 = i2;
                    c51382dK.A06 = C1VU.A00;
                    this.A0F.A03[i2] = c51382dK;
                } else if (i > this.A03 || this.A0F.A03[i] == null) {
                    c51382dK.A00();
                    int i22 = this.A03 + 1;
                    this.A03 = i22;
                    this.A01++;
                    c51382dK.A01 = i22;
                    c51382dK.A06 = C1VU.A00;
                    this.A0F.A03[i22] = c51382dK;
                }
            }
        }
        return c51382dK;
    }

    public final void A0A() {
        InterfaceC51542da interfaceC51542da = this.A0B;
        if (!interfaceC51542da.isEmpty()) {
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
                C51322dE[] c51322dEArr = this.A06;
                Integer num = c51322dEArr[i2].A02.A06;
                Integer num2 = C1VU.A00;
                if (num != num2 && c51322dEArr[i2].A00 < 0.0f) {
                    boolean z = false;
                    int i3 = 0;
                    do {
                        i3++;
                        float f = Float.MAX_VALUE;
                        int i4 = -1;
                        int i5 = -1;
                        int i6 = 0;
                        for (int i7 = 0; i7 < this.A02; i7++) {
                            C51322dE c51322dE = this.A06[i7];
                            if (c51322dE.A02.A06 != num2 && !c51322dE.A04 && c51322dE.A00 < 0.0f) {
                                int i8 = ((C51392dL) c51322dE.A01).A00;
                                for (int i9 = 0; i9 < i8; i9++) {
                                    InterfaceC51472dT interfaceC51472dT = c51322dE.A01;
                                    C51382dK c51382dKAAQ = interfaceC51472dT.AAQ(i9);
                                    float fA5C = interfaceC51472dT.A5C(c51382dKAAQ);
                                    if (fA5C > 0.0f) {
                                        int i10 = 0;
                                        do {
                                            float f2 = c51382dKAAQ.A0A[i10] / fA5C;
                                            if ((f2 < f && i10 == i6) || i10 > i6) {
                                                i5 = c51382dKAAQ.A01;
                                                f = f2;
                                                i6 = i10;
                                                i4 = i7;
                                            }
                                            i10++;
                                        } while (i10 < 9);
                                    }
                                }
                            }
                        }
                        if (i4 != -1) {
                            C51322dE c51322dE2 = this.A06[i4];
                            c51322dE2.A02.A03 = -1;
                            c51322dE2.A05(this.A0F.A03[i5]);
                            C51382dK c51382dK = c51322dE2.A02;
                            c51382dK.A03 = i4;
                            c51382dK.A03(c51322dE2, this);
                        } else {
                            z = true;
                        }
                        if (i3 > this.A01 / 2) {
                            break;
                        }
                    } while (!z);
                } else {
                    i2++;
                }
            }
            A06(interfaceC51542da);
            for (int i11 = 0; i11 < this.A02; i11++) {
                C51322dE c51322dE3 = this.A06[i11];
                c51322dE3.A02.A00 = c51322dE3.A00;
            }
            return;
        }
        for (int i12 = 0; i12 < this.A02; i12++) {
            C51322dE c51322dE4 = this.A06[i12];
            c51322dE4.A02.A00 = c51322dE4.A00;
        }
    }

    public final void A0B() {
        C51502dW c51502dW;
        C51382dK[] c51382dKArr;
        C51322dE c51322dE;
        int i = 0;
        while (true) {
            c51502dW = this.A0F;
            c51382dKArr = c51502dW.A03;
            if (i >= c51382dKArr.length) {
                break;
            }
            C51382dK c51382dK = c51382dKArr[i];
            if (c51382dK != null) {
                c51382dK.A00();
            }
            i++;
        }
        InterfaceC51002cZ<C51382dK> interfaceC51002cZ = c51502dW.A02;
        C51382dK[] c51382dKArr2 = this.A0D;
        int i2 = this.A09;
        C51012ca c51012ca = (C51012ca) interfaceC51002cZ;
        int length = c51382dKArr2.length;
        if (i2 > length) {
            i2 = length;
        }
        for (int i3 = 0; i3 < i2; i3++) {
            C51382dK c51382dK2 = c51382dKArr2[i3];
            int i4 = c51012ca.A00;
            Object[] objArr = c51012ca.A01;
            if (i4 < 256) {
                objArr[i4] = c51382dK2;
                c51012ca.A00 = i4 + 1;
            }
        }
        this.A09 = 0;
        Arrays.fill(c51382dKArr, (Object) null);
        this.A03 = 0;
        C51322dE c51322dE2 = (C51322dE) this.A0B;
        if (c51322dE2 instanceof C51372dJ) {
            C51372dJ c51372dJ = (C51372dJ) c51322dE2;
            c51372dJ.A00 = 0;
            c51322dE = c51372dJ;
        } else {
            c51322dE2.A01.clear();
            c51322dE2.A02 = null;
            c51322dE = c51322dE2;
        }
        c51322dE.A00 = 0.0f;
        this.A01 = 1;
        for (int i5 = 0; i5 < this.A02; i5++) {
        }
        A04();
        this.A02 = 0;
        this.A0C = new C51322dE(c51502dW);
    }

    /* JADX WARN: Removed duplicated region for block: B:106:0x01a0  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x01a5  */
    /* JADX WARN: Removed duplicated region for block: B:137:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0163 A[PHI: r7
  0x0163: PHI (r7v4 X.2dK) = (r7v3 X.2dK), (r7v6 X.2dK) binds: [B:74:0x0101, B:76:0x0105] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0C(X.C51322dE r19) {
        /*
            Method dump skipped, instructions count: 439
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51312dD.A0C(X.2dE):void");
    }

    public final void A0D(C51382dK c51382dK, int i) {
        InterfaceC51472dT interfaceC51472dT;
        float f;
        int i2 = c51382dK.A03;
        if (i2 == -1) {
            c51382dK.A04(this, i);
            for (int i3 = 0; i3 < this.A03 + 1; i3++) {
            }
            return;
        }
        C51322dE c51322dE = this.A06[i2];
        if (!c51322dE.A04) {
            if (((C51392dL) c51322dE.A01).A00 != 0) {
                C51322dE c51322dEA07 = A07();
                if (i < 0) {
                    c51322dEA07.A00 = -i;
                    interfaceC51472dT = c51322dEA07.A01;
                    f = 1.0f;
                } else {
                    c51322dEA07.A00 = i;
                    interfaceC51472dT = c51322dEA07.A01;
                    f = -1.0f;
                }
                interfaceC51472dT.AJ1(c51382dK, f);
                A0C(c51322dEA07);
                return;
            }
            c51322dE.A04 = true;
        }
        c51322dE.A00 = i;
    }

    public final void A0E(C51382dK c51382dK, C51382dK c51382dK2, int i, int i2) {
        if (i2 == 8 && c51382dK2.A08 && c51382dK.A03 == -1) {
            c51382dK.A04(this, c51382dK2.A00 + i);
            return;
        }
        C51322dE c51322dEA07 = A07();
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i = -i;
                z = true;
            }
            c51322dEA07.A00 = i;
        }
        InterfaceC51472dT interfaceC51472dT = c51322dEA07.A01;
        if (z) {
            interfaceC51472dT.AJ1(c51382dK, 1.0f);
            interfaceC51472dT.AJ1(c51382dK2, -1.0f);
        } else {
            interfaceC51472dT.AJ1(c51382dK, -1.0f);
            interfaceC51472dT.AJ1(c51382dK2, 1.0f);
        }
        if (i2 != 8) {
            interfaceC51472dT.AJ1(A08(i2), 1.0f);
            interfaceC51472dT.AJ1(A08(i2), -1.0f);
        }
        A0C(c51322dEA07);
    }

    public final void A0F(C51382dK c51382dK, C51382dK c51382dK2, int i, int i2) {
        C51322dE c51322dEA07 = A07();
        C51382dK c51382dKA01 = A01(this);
        c51382dKA01.A04 = 0;
        c51322dEA07.A06(c51382dK, c51382dK2, c51382dKA01, i);
        if (i2 != 8) {
            c51322dEA07.A01.AJ1(A08(i2), (int) (r2.A5C(c51382dKA01) * (-1.0f)));
        }
        A0C(c51322dEA07);
    }

    public final void A0G(C51382dK c51382dK, C51382dK c51382dK2, int i, int i2) {
        C51322dE c51322dEA07 = A07();
        C51382dK c51382dKA01 = A01(this);
        c51382dKA01.A04 = 0;
        c51322dEA07.A07(c51382dK, c51382dK2, c51382dKA01, i);
        if (i2 != 8) {
            c51322dEA07.A01.AJ1(A08(i2), (int) (r2.A5C(c51382dKA01) * (-1.0f)));
        }
        A0C(c51322dEA07);
    }

    public final void A0H(C51382dK c51382dK, C51382dK c51382dK2, C51382dK c51382dK3, C51382dK c51382dK4, float f, int i, int i2, int i3) {
        InterfaceC51472dT interfaceC51472dT;
        float f2;
        int i4;
        C51322dE c51322dEA07 = A07();
        if (c51382dK2 == c51382dK3) {
            interfaceC51472dT = c51322dEA07.A01;
            interfaceC51472dT.AJ1(c51382dK, 1.0f);
            interfaceC51472dT.AJ1(c51382dK4, 1.0f);
            interfaceC51472dT.AJ1(c51382dK2, -2.0f);
        } else {
            if (f == 0.5f) {
                interfaceC51472dT = c51322dEA07.A01;
                interfaceC51472dT.AJ1(c51382dK, 1.0f);
                interfaceC51472dT.AJ1(c51382dK2, -1.0f);
                interfaceC51472dT.AJ1(c51382dK3, -1.0f);
                interfaceC51472dT.AJ1(c51382dK4, 1.0f);
                if (i > 0 || i2 > 0) {
                    i4 = (-i) + i2;
                    f2 = i4;
                }
            } else if (f <= 0.0f) {
                interfaceC51472dT = c51322dEA07.A01;
                interfaceC51472dT.AJ1(c51382dK, -1.0f);
                interfaceC51472dT.AJ1(c51382dK2, 1.0f);
                f2 = i;
            } else {
                interfaceC51472dT = c51322dEA07.A01;
                if (f >= 1.0f) {
                    interfaceC51472dT.AJ1(c51382dK4, -1.0f);
                    interfaceC51472dT.AJ1(c51382dK3, 1.0f);
                    i4 = -i2;
                    f2 = i4;
                } else {
                    float f3 = 1.0f - f;
                    interfaceC51472dT.AJ1(c51382dK, f3 * 1.0f);
                    interfaceC51472dT.AJ1(c51382dK2, f3 * (-1.0f));
                    interfaceC51472dT.AJ1(c51382dK3, (-1.0f) * f);
                    interfaceC51472dT.AJ1(c51382dK4, 1.0f * f);
                    if (i > 0 || i2 > 0) {
                        f2 = ((-i) * f3) + (i2 * f);
                    }
                }
            }
            c51322dEA07.A00 = f2;
        }
        if (i3 != 8) {
            interfaceC51472dT.AJ1(A08(i3), 1.0f);
            interfaceC51472dT.AJ1(A08(i3), -1.0f);
        }
        A0C(c51322dEA07);
    }
}
