package X;

import java.util.Arrays;

/* renamed from: X.0gL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06280gL extends AbstractC06410ga implements InterfaceC07380jt, C0jK {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public Object[] A04;
    public final EnumC07040iq A05;

    private final void A02(long j, long j2, long j3, long j4) {
        long min = Math.min(j2, j);
        long A00 = A00(this);
        while (true) {
            long j5 = A00;
            if (A00 >= min) {
                this.A03 = j;
                this.A02 = j2;
                this.A00 = (int) (j3 - min);
                this.A01 = (int) (j4 - j3);
                return;
            }
            A00++;
            Object[] objArr = this.A04;
            C02940Rv.A06(objArr);
            objArr[(objArr.length - 1) & ((int) j5)] = null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r13v6, types: [java.lang.Object, java.lang.Object[]] */
    private final C0Gs[] A06(C0Gs[] c0GsArr) {
        AbstractC07210jR[] abstractC07210jRArr;
        C0hB c0hB;
        C0Gs c0Gs;
        int length = c0GsArr.length;
        if (super.A00 != 0 && (abstractC07210jRArr = super.A01) != null) {
            int i = 0;
            int length2 = abstractC07210jRArr.length;
            while (i < length2) {
                AbstractC07210jR abstractC07210jR = abstractC07210jRArr[i];
                i++;
                if (abstractC07210jR != null && (c0Gs = (c0hB = (C0hB) abstractC07210jR).A01) != null) {
                    long j = c0hB.A00;
                    if (j < A00(this) + this.A00 && j >= 0) {
                        int length3 = c0GsArr.length;
                        c0GsArr = c0GsArr;
                        if (length >= length3) {
                            ?? copyOf = Arrays.copyOf(c0GsArr, Math.max(2, c0GsArr.length << 1));
                            C02940Rv.A03(copyOf);
                            c0GsArr = copyOf;
                        }
                        c0GsArr[length] = c0Gs;
                        c0hB.A01 = null;
                        length++;
                    }
                }
            }
        }
        return c0GsArr;
    }

    @Override // X.InterfaceC07380jt, X.C0jP
    public final Object A1Z(C0Gs c0Gs, InterfaceC08760nE interfaceC08760nE) {
        return A01(c0Gs, interfaceC08760nE, this);
    }

    public static long A00(C06280gL c06280gL) {
        return Math.min(c06280gL.A02, c06280gL.A03);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x006e A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0052  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0021  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A01(X.C0Gs r15, X.InterfaceC08760nE r16, X.C06280gL r17) {
        /*
            Method dump skipped, instructions count: 290
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06280gL.A01(X.0Gs, X.0nE, X.0gL):java.lang.Object");
    }

    private final void A03(Object obj) {
        Object[] objArr;
        int i = this.A00 + this.A01;
        Object[] objArr2 = this.A04;
        if (objArr2 != null) {
            int length = objArr2.length;
            if (i >= length) {
                int i2 = length << 1;
                if (i2 <= 0) {
                    throw C0S9.A0R("Buffer size overflow");
                }
                objArr = new Object[i2];
                this.A04 = objArr;
                long A00 = A00(this);
                for (int i3 = 0; i3 < i; i3++) {
                    int i4 = (int) (i3 + A00);
                    objArr[(i2 - 1) & i4] = objArr2[(objArr2.length - 1) & i4];
                }
            }
            objArr2[(objArr2.length - 1) & ((int) (A00(this) + i))] = obj;
        }
        objArr = new Object[2];
        this.A04 = objArr;
        objArr2 = objArr;
        objArr2[(objArr2.length - 1) & ((int) (A00(this) + i))] = obj;
    }

    public static final void A04(C06280gL c06280gL) {
        Object[] objArr = c06280gL.A04;
        C02940Rv.A06(objArr);
        while (true) {
            int i = c06280gL.A01;
            if (i <= 0) {
                return;
            }
            long A00 = A00(c06280gL);
            int i2 = c06280gL.A00;
            int i3 = (int) ((A00 + (i2 + i)) - 1);
            int length = objArr.length - 1;
            if (objArr[length & i3] != C0mr.A00) {
                return;
            }
            c06280gL.A01 = i - 1;
            objArr[length & ((int) (A00 + i2 + r0))] = null;
        }
    }

    private final boolean A05(Object obj) {
        AbstractC07210jR[] abstractC07210jRArr;
        if (super.A00 == 0) {
            return true;
        }
        if (this.A00 >= 10 && this.A02 <= this.A03) {
            switch (this.A05) {
                case SUSPEND:
                    return false;
                case DROP_LATEST:
                    return true;
            }
        }
        A03(obj);
        int i = this.A00 + 1;
        this.A00 = i;
        if (i > 10) {
            Object[] objArr = this.A04;
            C02940Rv.A06(objArr);
            long j = this.A02;
            long j2 = this.A03;
            long min = Math.min(j, j2);
            objArr[(objArr.length - 1) & ((int) min)] = null;
            i = this.A00 - 1;
            this.A00 = i;
            long j3 = min + 1;
            if (j2 < j3) {
                this.A03 = j3;
            }
            if (j < j3) {
                if (super.A00 != 0 && (abstractC07210jRArr = super.A01) != null) {
                    int i2 = 0;
                    int length = abstractC07210jRArr.length;
                    while (i2 < length) {
                        AbstractC07210jR abstractC07210jR = abstractC07210jRArr[i2];
                        i2++;
                        if (abstractC07210jR != null) {
                            C0hB c0hB = (C0hB) abstractC07210jR;
                            if (c0hB.A00 >= 0 && c0hB.A00 < j3) {
                                c0hB.A00 = j3;
                            }
                        }
                    }
                }
                this.A02 = j3;
            }
        }
        long j4 = this.A02;
        long j5 = this.A03;
        long min2 = Math.min(j4, j5) + i;
        if (((int) (min2 - j5)) <= 0) {
            return true;
        }
        A02(j5 + 1, j4, min2, min2 + this.A01);
        return true;
    }

    public final C0Gs[] A09(long j) {
        int i;
        int i2;
        AbstractC07210jR[] abstractC07210jRArr;
        long j2 = this.A02;
        if (j <= j2) {
            long min = Math.min(j2, this.A03);
            long j3 = this.A00 + min;
            long j4 = j3;
            int i3 = super.A00;
            if (i3 != 0 && (abstractC07210jRArr = super.A01) != null) {
                int length = abstractC07210jRArr.length;
                int i4 = 0;
                while (i4 < length) {
                    AbstractC07210jR abstractC07210jR = abstractC07210jRArr[i4];
                    i4++;
                    if (abstractC07210jR != null) {
                        C0hB c0hB = (C0hB) abstractC07210jR;
                        if (c0hB.A00 >= 0 && c0hB.A00 < j3) {
                            j3 = c0hB.A00;
                        }
                    }
                }
            }
            if (j3 > j2) {
                long j5 = j4;
                if (i3 > 0) {
                    i2 = this.A01;
                    i = Math.min(i2, 10 - ((int) (j4 - j3)));
                } else {
                    i = this.A01;
                    i2 = i;
                }
                C0Gs[] c0GsArr = C0o4.A00;
                long j6 = i2 + j4;
                if (i > 0) {
                    c0GsArr = new C0Gs[i];
                    Object[] objArr = this.A04;
                    C02940Rv.A06(objArr);
                    int i5 = 0;
                    while (j5 < j6) {
                        long j7 = j5 + 1;
                        int length2 = objArr.length - 1;
                        int i6 = length2 & ((int) j5);
                        Object obj = objArr[i6];
                        C08400mB c08400mB = C0mr.A00;
                        if (obj != c08400mB) {
                            if (obj == null) {
                                throw AnonymousClass000.A0B("null cannot be cast to non-null type kotlinx.coroutines.flow.SharedFlowImpl.Emitter");
                            }
                            C06340gR c06340gR = (C06340gR) obj;
                            int i7 = i5 + 1;
                            c0GsArr[i5] = c06340gR.A02;
                            objArr[i6] = c08400mB;
                            objArr[length2 & ((int) j4)] = c06340gR.A01;
                            j4++;
                            if (i7 >= i) {
                                break;
                            }
                            i5 = i7;
                        }
                        j5 = j7;
                    }
                }
                int i8 = (int) (j4 - min);
                if (super.A00 == 0) {
                    j3 = j4;
                }
                A02(Math.max(this.A03, j4 - Math.min(0, i8)), j3, j4, j6);
                A04(this);
                return c0GsArr.length != 0 ? A06(c0GsArr) : c0GsArr;
            }
        }
        return C0o4.A00;
    }

    @Override // X.C0jK, X.InterfaceC08760nE
    public final Object A1v(Object obj, C0Gs c0Gs) {
        int i;
        boolean z;
        C06340gR c06340gR;
        C0Gs[] c0GsArr = C0o4.A00;
        C0Gs[] c0GsArr2 = c0GsArr;
        synchronized (this) {
            i = 0;
            if (A05(obj)) {
                c0GsArr = A06(c0GsArr);
                z = true;
            } else {
                z = false;
            }
        }
        int length = c0GsArr.length;
        while (i < length) {
            C0Gs c0Gs2 = c0GsArr[i];
            i++;
            if (c0Gs2 != null) {
                c0Gs2.resumeWith(C0EC.A00);
            }
        }
        if (!z) {
            C07510kI c07510kI = new C07510kI(1, C0Jl.A01(c0Gs));
            c07510kI.A0E();
            synchronized (this) {
                if (A05(obj)) {
                    c07510kI.resumeWith(C0EC.A00);
                    c0GsArr2 = A06(c0GsArr2);
                    c06340gR = null;
                } else {
                    c06340gR = new C06340gR(obj, c07510kI, this, this.A00 + this.A01 + A00(this));
                    A03(c06340gR);
                    this.A01++;
                }
            }
            if (c06340gR != null) {
                c07510kI.A0I(new C07610ka(c06340gR));
            }
            int i2 = 0;
            int length2 = c0GsArr2.length;
            while (i2 < length2) {
                C0Gs c0Gs3 = c0GsArr2[i2];
                i2++;
                if (c0Gs3 != null) {
                    c0Gs3.resumeWith(C0EC.A00);
                }
            }
            Object A0C = c07510kI.A0C();
            C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
            if (A0C != c0jw) {
                A0C = C0EC.A00;
            }
            if (A0C == c0jw) {
                return A0C;
            }
        }
        return C0EC.A00;
    }

    public C06280gL(EnumC07040iq enumC07040iq) {
        this.A05 = enumC07040iq;
    }
}
