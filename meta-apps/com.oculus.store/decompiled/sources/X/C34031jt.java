package X;

import java.util.Arrays;

/* renamed from: X.1jt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34031jt extends AbstractC34071k0 implements InterfaceC21110y8, InterfaceC20580x9, InterfaceC31131eV {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public Object[] A04;
    public final int A05;
    public final int A06;
    public final Integer A07;

    public C34031jt(Integer num, int i, int i2) {
        this.A06 = i;
        this.A05 = i2;
        this.A07 = num;
    }

    private final long A00(C34101k3 c34101k3) {
        long j = c34101k3.A00;
        long jMin = Math.min(this.A02, this.A03);
        if (j < jMin + this.A00 || (this.A05 <= 0 && j <= jMin && this.A01 != 0)) {
            return j;
        }
        return -1L;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/1jt<TT;>;LX/0yO<-TT;>;LX/0qF<*>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x0077 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ X.EnumC11810fP A01(X.InterfaceC17170qF r15, X.InterfaceC21250yO r16, X.C34031jt r17) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 284
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C34031jt.A01(X.0qF, X.0yO, X.1jt):X.0fP");
    }

    private final void A02() {
        Object[] objArr;
        Object[] objArr2 = this.A04;
        C12060fs.A0O(objArr2);
        long j = this.A02;
        long j2 = this.A03;
        long jMin = Math.min(j, j2);
        objArr2[(objArr2.length - 1) & ((int) jMin)] = null;
        this.A00--;
        long j3 = jMin + 1;
        if (j2 < j3) {
            this.A03 = j3;
        }
        if (j < j3) {
            if (super.A00 != 0 && (objArr = super.A01) != null) {
                for (Object obj : objArr) {
                    if (obj != null) {
                        C34101k3 c34101k3 = (C34101k3) obj;
                        long j4 = c34101k3.A00;
                        if (0 <= j4 && j4 < j3) {
                            c34101k3.A00 = j3;
                        }
                    }
                }
            }
            this.A02 = j3;
        }
    }

    private final void A03(long j, long j2, long j3, long j4) {
        long jMin = Math.min(j2, j);
        for (long jMin2 = Math.min(this.A02, this.A03); jMin2 < jMin; jMin2++) {
            Object[] objArr = this.A04;
            C12060fs.A0O(objArr);
            objArr[(objArr.length - 1) & ((int) jMin2)] = null;
        }
        this.A03 = j;
        this.A02 = j2;
        this.A00 = (int) (j3 - jMin);
        this.A01 = (int) (j4 - j3);
    }

    private final void A04(Object obj) {
        Object[] objArr;
        int i = this.A00 + this.A01;
        Object[] objArr2 = this.A04;
        if (objArr2 != null) {
            int length = objArr2.length;
            if (i >= length) {
                int i2 = length * 2;
                if (i2 <= 0) {
                    throw new IllegalStateException("Buffer size overflow");
                }
                objArr = new Object[i2];
                this.A04 = objArr;
                long jMin = Math.min(this.A02, this.A03);
                for (int i3 = 0; i3 < i; i3++) {
                    int i4 = (int) (i3 + jMin);
                    objArr[(i2 - 1) & i4] = objArr2[(objArr2.length - 1) & i4];
                }
            }
            objArr2[(objArr2.length - 1) & ((int) (Math.min(this.A02, this.A03) + i))] = obj;
        }
        objArr = new Object[2];
        this.A04 = objArr;
        objArr2 = objArr;
        objArr2[(objArr2.length - 1) & ((int) (Math.min(this.A02, this.A03) + i))] = obj;
    }

    public static final void A05(C34031jt c34031jt) {
        if (c34031jt.A05 == 0 && c34031jt.A01 <= 1) {
            return;
        }
        Object[] objArr = c34031jt.A04;
        C12060fs.A0O(objArr);
        while (true) {
            int i = c34031jt.A01;
            if (i <= 0) {
                return;
            }
            long jMin = Math.min(c34031jt.A02, c34031jt.A03);
            int i2 = c34031jt.A00;
            int i3 = (int) ((jMin + (i2 + i)) - 1);
            int length = objArr.length - 1;
            if (objArr[length & i3] != AbstractC34891lO.A00) {
                return;
            }
            c34031jt.A01 = i - 1;
            objArr[length & ((int) (jMin + i2 + r0))] = null;
        }
    }

    private final boolean A06(T t) {
        if (super.A00 == 0) {
            int i = this.A06;
            if (i != 0) {
                A04(t);
                int i2 = this.A00 + 1;
                this.A00 = i2;
                if (i2 > i) {
                    A02();
                }
                this.A02 = Math.min(this.A02, this.A03) + this.A00;
            }
            return true;
        }
        int i3 = this.A00;
        int i4 = this.A05;
        if (i3 >= i4 && this.A02 <= this.A03) {
            int iIntValue = this.A07.intValue();
            if (iIntValue == 0) {
                return false;
            }
            if (iIntValue == 2) {
                return true;
            }
            if (iIntValue != 1) {
                throw new C03580Fe();
            }
        }
        A04(t);
        int i5 = i3 + 1;
        this.A00 = i5;
        if (i5 > i4) {
            A02();
        }
        long j = this.A02;
        long j2 = this.A03;
        long jMin = Math.min(j, j2) + this.A00;
        if (((int) (jMin - j2)) <= this.A06) {
            return true;
        }
        A03(j2 + 1, j, jMin, jMin + this.A01);
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.0qF<X.2RN>[]] */
    /* JADX WARN: Type inference failed for: r13v1 */
    /* JADX WARN: Type inference failed for: r13v10 */
    /* JADX WARN: Type inference failed for: r13v3, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r13v4 */
    /* JADX WARN: Type inference failed for: r13v5 */
    /* JADX WARN: Type inference failed for: r13v7 */
    /* JADX WARN: Type inference failed for: r13v8 */
    /* JADX WARN: Type inference failed for: r13v9 */
    private final InterfaceC17170qF<C2RN>[] A07(InterfaceC17170qF<C2RN>[] interfaceC17170qFArr) {
        Object[] objArr;
        C34101k3 c34101k3;
        InterfaceC17170qF<? super C2RN> interfaceC17170qF;
        int length = interfaceC17170qFArr.length;
        if (super.A00 != 0 && (objArr = super.A01) != null) {
            int length2 = objArr.length;
            int i = 0;
            interfaceC17170qFArr = interfaceC17170qFArr;
            while (i < length2) {
                Object obj = objArr[i];
                if (obj != null && (interfaceC17170qF = (c34101k3 = (C34101k3) obj).A01) != null && A00(c34101k3) >= 0) {
                    int length3 = interfaceC17170qFArr.length;
                    interfaceC17170qFArr = interfaceC17170qFArr;
                    if (length >= length3) {
                        Object[] objArrCopyOf = Arrays.copyOf((Object[]) interfaceC17170qFArr, Math.max(2, interfaceC17170qFArr.length * 2));
                        C12060fs.A0L(objArrCopyOf);
                        interfaceC17170qFArr = objArrCopyOf;
                    }
                    interfaceC17170qFArr[length] = interfaceC17170qF;
                    c34101k3.A01 = null;
                    length++;
                }
                i++;
                interfaceC17170qFArr = interfaceC17170qFArr;
            }
        }
        return (InterfaceC17170qF[]) interfaceC17170qFArr;
    }

    @Override // X.AbstractC34071k0
    public final /* bridge */ /* synthetic */ AbstractC34331kS A0A() {
        return new C34101k3();
    }

    @Override // X.AbstractC34071k0
    public final /* bridge */ /* synthetic */ AbstractC34331kS[] A0B(int i) {
        return new C34101k3[i];
    }

    public final InterfaceC17170qF<C2RN>[] A0C(long j) {
        int iMin;
        int i;
        long j2;
        Object[] objArr;
        long j3 = this.A02;
        if (j <= j3) {
            long jMin = Math.min(j3, this.A03);
            long j4 = this.A00 + jMin;
            long j5 = j4;
            int i2 = this.A05;
            if (i2 == 0 && this.A01 > 0) {
                j4++;
            }
            int i3 = super.A00;
            if (i3 != 0 && (objArr = super.A01) != null) {
                for (Object obj : objArr) {
                    if (obj != null) {
                        C34101k3 c34101k3 = (C34101k3) obj;
                        long j6 = c34101k3.A00;
                        if (0 <= j6 && j6 < j4) {
                            j4 = c34101k3.A00;
                        }
                    }
                }
            }
            if (j4 > j3) {
                long j7 = j5;
                if (i3 > 0) {
                    i = this.A01;
                    iMin = Math.min(i, i2 - ((int) (j5 - j4)));
                } else {
                    iMin = this.A01;
                    i = iMin;
                }
                InterfaceC17170qF<C2RN>[] interfaceC17170qFArr = AbstractC34691l4.A00;
                long j8 = i + j5;
                if (iMin > 0) {
                    interfaceC17170qFArr = new InterfaceC17170qF[iMin];
                    Object[] objArr2 = this.A04;
                    C12060fs.A0O(objArr2);
                    j2 = 1;
                    int i4 = 0;
                    while (j7 < j8) {
                        int length = objArr2.length - 1;
                        int i5 = length & ((int) j7);
                        Object obj2 = objArr2[i5];
                        C31221ef c31221ef = AbstractC34891lO.A00;
                        if (obj2 != c31221ef) {
                            C12060fs.A0Y(obj2, "null cannot be cast to non-null type kotlinx.coroutines.flow.SharedFlowImpl.Emitter");
                            C34061jy c34061jy = (C34061jy) obj2;
                            int i6 = i4 + 1;
                            interfaceC17170qFArr[i4] = c34061jy.A02;
                            objArr2[i5] = c31221ef;
                            objArr2[length & ((int) j5)] = c34061jy.A01;
                            j5++;
                            if (i6 >= iMin) {
                                break;
                            }
                            i4 = i6;
                        }
                        j7++;
                    }
                    j7 = j5;
                } else {
                    j2 = 1;
                }
                long jMax = Math.max(this.A03, Math.max(jMin, j5 - this.A06));
                if (i2 == 0 && jMax < j8) {
                    Object[] objArr3 = this.A04;
                    C12060fs.A0O(objArr3);
                    if (C12060fs.areEqual(objArr3[(objArr3.length - 1) & ((int) jMax)], AbstractC34891lO.A00)) {
                        j7 = j5 + j2;
                        jMax += j2;
                    }
                }
                if (super.A00 == 0) {
                    j4 = j7;
                }
                A03(jMax, j4, j7, j8);
                A05(this);
                return interfaceC17170qFArr.length == 0 ? interfaceC17170qFArr : A07(interfaceC17170qFArr);
            }
        }
        return AbstractC34691l4.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0yO<-TT;>;LX/0qF<*>;)Ljava/lang/Object; */
    @Override // X.InterfaceC21110y8
    public final Object A2g(InterfaceC17170qF interfaceC17170qF, InterfaceC21250yO interfaceC21250yO) {
        return A01(interfaceC17170qF, interfaceC21250yO, this);
    }

    @Override // X.InterfaceC20580x9, X.InterfaceC21250yO
    public final Object A4G(T t, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        int i;
        boolean z;
        C34061jy c34061jy;
        InterfaceC17170qF<C2RN>[] interfaceC17170qFArrA07 = AbstractC34691l4.A00;
        InterfaceC17170qF<C2RN>[] interfaceC17170qFArrA072 = interfaceC17170qFArrA07;
        synchronized (this) {
            if (A06(t)) {
                interfaceC17170qFArrA07 = A07(interfaceC17170qFArrA07);
                z = true;
            } else {
                z = false;
            }
        }
        for (InterfaceC17170qF<C2RN> interfaceC17170qF2 : interfaceC17170qFArrA07) {
            if (interfaceC17170qF2 != null) {
                interfaceC17170qF2.AKw(C2RN.A00);
            }
        }
        if (!z) {
            String str = C31991g5.__redex_internal_original_name;
            C31991g5 c31991g5 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
            c31991g5.A0I();
            synchronized (this) {
                if (A06(t)) {
                    c31991g5.AKw(C2RN.A00);
                    interfaceC17170qFArrA072 = A07(interfaceC17170qFArrA072);
                    c34061jy = null;
                } else {
                    long jMin = Math.min(this.A02, this.A03);
                    int i2 = this.A00;
                    int i3 = this.A01;
                    c34061jy = new C34061jy(t, c31991g5, this, jMin + i2 + i3);
                    A04(c34061jy);
                    this.A01 = i3 + 1;
                    if (this.A05 == 0) {
                        interfaceC17170qFArrA072 = A07(interfaceC17170qFArrA072);
                    }
                }
            }
            if (c34061jy != null) {
                AbstractC32021gA.A01(new C31831fo(c34061jy), c31991g5);
            }
            for (InterfaceC17170qF<C2RN> interfaceC17170qF3 : interfaceC17170qFArrA072) {
                if (interfaceC17170qF3 != null) {
                    interfaceC17170qF3.AKw(C2RN.A00);
                }
            }
            Object objA0F = c31991g5.A0F();
            EnumC11810fP enumC11810fP = EnumC11810fP.A02;
            if (objA0F != enumC11810fP) {
                objA0F = C2RN.A00;
            }
            if (objA0F == enumC11810fP) {
                return objA0F;
            }
        }
        return C2RN.A00;
    }

    @Override // X.InterfaceC31131eV
    public final InterfaceC21110y8 A59(Integer num, InterfaceC31911fw interfaceC31911fw, int i) {
        return ((i == 0 || i == -3) && num == C1VU.A00) ? this : new C21270yQ(num, interfaceC31911fw, this, i);
    }
}
