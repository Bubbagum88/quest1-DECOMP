package kotlin;

/* renamed from: X.0pd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05150pd extends AbstractC07291Bx implements Comparable<C05150pd> {
    public C1C4<C0Gf> A00;
    public C1C4<C0Gg> A01;
    public C1C4<AnonymousClass078> A02;
    public C1C4<AnonymousClass078> A03;
    public final C0qI A04;
    public final String A05;
    public final String A06;
    public final boolean A07;

    public final void A0V(C0Gf c0Gf, String str) {
        this.A00 = new C1C4<>(this.A00, c0Gf, str, true, false);
    }

    public final void A0X(boolean z) {
        C1C4[] c1c4Arr;
        if (z) {
            C1C4<AnonymousClass078> c1c4 = this.A02;
            C1C4<C0Gg> c1c42 = this.A01;
            if (c1c4 != null) {
                C07281Bw A00 = A00(new C1C4[]{c1c4, c1c42, this.A00, this.A03}, 0);
                C1C4<AnonymousClass078> c1c43 = this.A02;
                this.A02 = c1c43.A05(c1c43.A01.A0a(A00));
                return;
            } else if (c1c42 == null) {
                return;
            } else {
                c1c4Arr = new C1C4[]{c1c42, this.A00, this.A03};
            }
        } else {
            C1C4<C0Gf> c1c44 = this.A00;
            C1C4<AnonymousClass078> c1c45 = this.A03;
            C1C4<C0Gg> c1c46 = this.A01;
            if (c1c44 != null) {
                C07281Bw A002 = A00(new C1C4[]{c1c44, c1c45, c1c46, this.A02}, 0);
                C1C4<C0Gf> c1c47 = this.A00;
                this.A00 = c1c47.A05(c1c47.A01.A0R(A002));
                return;
            } else if (c1c45 != null) {
                C07281Bw A003 = A00(new C1C4[]{c1c45, c1c46, this.A02}, 0);
                C1C4<AnonymousClass078> c1c48 = this.A03;
                this.A03 = c1c48.A05(c1c48.A01.A0a(A003));
                return;
            } else if (c1c46 == null) {
                return;
            } else {
                c1c4Arr = new C1C4[]{c1c46, this.A02};
            }
        }
        C07281Bw A004 = A00(c1c4Arr, 0);
        C1C4<C0Gg> c1c49 = this.A01;
        this.A01 = c1c49.A05(c1c49.A01.A0R(A004));
    }

    /* JADX WARN: Incorrect types in method signature: (I[LX/1C4<+LX/0pk;>;)LX/1Bw; */
    /* JADX WARN: Multi-variable type inference failed */
    private C07281Bw A00(C1C4[] c1c4Arr, int i) {
        C07281Bw A0K = ((C0pk) c1c4Arr[i].A01).A0K();
        do {
            i++;
            if (i >= c1c4Arr.length) {
                return A0K;
            }
        } while (c1c4Arr[i] == null);
        return C07281Bw.A00(A0K, A00(c1c4Arr, i));
    }

    private C1C4<? extends C0pk> A01(C1C4<? extends C0pk> c1c4, C1C4<? extends C0pk> c1c42) {
        for (C1C4<? extends C0pk> c1c43 = c1c4; c1c43 != null; c1c43 = c1c43.A00) {
            String str = c1c43.A02;
            if (str != null && !str.equals(this.A05)) {
                if (c1c42 == null) {
                    c1c42 = c1c43;
                } else {
                    String str2 = c1c42.A02;
                    if (!str.equals(str2)) {
                        StringBuilder A0j = AnonymousClass001.A0j("Conflicting property name definitions: '");
                        A0j.append(str2);
                        A0j.append("' (for ");
                        A0j.append(c1c42.A01);
                        A0j.append(") vs '");
                        A0j.append(c1c43.A02);
                        A0j.append("' (for ");
                        A0j.append(c1c43.A01);
                        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(")", A0j));
                    }
                }
            }
        }
        return c1c42;
    }

    private final <T> T A02(C1C5<T> c1c5) {
        C1C4<AnonymousClass078> c1c4;
        T t = null;
        if (this.A04 == null) {
            return null;
        }
        if (this.A07) {
            c1c4 = this.A02;
        } else {
            C1C4<C0Gf> c1c42 = this.A00;
            if (c1c42 != null && (t = c1c5.A9w(c1c42.A01)) != null) {
                return t;
            }
            c1c4 = this.A03;
        }
        if (c1c4 != null && (t = c1c5.A9w(c1c4.A01)) != null) {
            return t;
        }
        C1C4<C0Gg> c1c43 = this.A01;
        return c1c43 != null ? c1c5.A9w(c1c43.A01) : t;
    }

    public static <T> boolean A03(C1C4<T> c1c4) {
        while (c1c4 != null) {
            if (c1c4.A02 != null && c1c4.A02.length() > 0) {
                return true;
            }
            c1c4 = c1c4.A00;
        }
        return false;
    }

    @Override // kotlin.AbstractC07291Bx
    public final C07071Aa A05() {
        return (C07071Aa) A02(new C1C5<C07071Aa>() { // from class: X.0pg
            @Override // kotlin.C1C5
            public final /* bridge */ /* synthetic */ C07071Aa A9w(C0pk c0pk) {
                return C05150pd.this.A04.A09(c0pk);
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC07291Bx
    public final C0Gg A07() {
        C1C4<C0Gg> c1c4 = this.A01;
        if (c1c4 == null) {
            return null;
        }
        C0Gg c0Gg = c1c4.A01;
        for (C1C4 c1c42 = c1c4.A00; c1c42 != null; c1c42 = c1c42.A00) {
            C0Gg c0Gg2 = (C0Gg) c1c42.A01;
            Class<?> declaringClass = c0Gg.A00.getDeclaringClass();
            Class<?> declaringClass2 = c0Gg2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c0Gg = c0Gg2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass001.A0M(C03K.A0G("Multiple fields representing property \"", this.A05, "\": ", c0Gg.A0S(), " vs ", c0Gg2.A0S()));
        }
        return c0Gg;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC07291Bx
    public final AnonymousClass078 A0A() {
        C1C4<AnonymousClass078> c1c4 = this.A02;
        if (c1c4 == null) {
            return null;
        }
        AnonymousClass078 anonymousClass078 = c1c4.A01;
        for (C1C4 c1c42 = c1c4.A00; c1c42 != null; c1c42 = c1c42.A00) {
            AnonymousClass078 anonymousClass0782 = (AnonymousClass078) c1c42.A01;
            Class<?> declaringClass = anonymousClass078.A00.getDeclaringClass();
            Class<?> declaringClass2 = anonymousClass0782.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    anonymousClass078 = anonymousClass0782;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass001.A0M(C03K.A0G("Conflicting getter definitions for property \"", this.A05, "\": ", anonymousClass078.A0d(), " vs ", anonymousClass0782.A0d()));
        }
        return anonymousClass078;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC07291Bx
    public final AnonymousClass078 A0B() {
        C1C4<AnonymousClass078> c1c4 = this.A03;
        if (c1c4 == null) {
            return null;
        }
        AnonymousClass078 anonymousClass078 = c1c4.A01;
        for (C1C4 c1c42 = c1c4.A00; c1c42 != null; c1c42 = c1c42.A00) {
            AnonymousClass078 anonymousClass0782 = (AnonymousClass078) c1c42.A01;
            Class<?> declaringClass = anonymousClass078.A00.getDeclaringClass();
            Class<?> declaringClass2 = anonymousClass0782.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    anonymousClass078 = anonymousClass0782;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass001.A0M(C03K.A0G("Conflicting setter definitions for property \"", this.A05, "\": ", anonymousClass078.A0d(), " vs ", anonymousClass0782.A0d()));
        }
        return anonymousClass078;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC07291Bx
    public final C0Gf A0C() {
        C1C4 c1c4 = this.A00;
        if (c1c4 == null) {
            return null;
        }
        do {
            C0Gf c0Gf = (C0Gf) c1c4.A01;
            if (c0Gf._owner instanceof AnonymousClass079) {
                return c0Gf;
            }
            c1c4 = c1c4.A00;
        } while (c1c4 != null);
        return (C0Gf) c1c4.A01;
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0E() {
        Boolean bool = (Boolean) A02(new C1C5<Boolean>() { // from class: X.0pe
            @Override // kotlin.C1C5
            public final /* bridge */ /* synthetic */ Boolean A9w(C0pk c0pk) {
                return C05150pd.this.A04.A0O(c0pk);
            }
        });
        return bool != null && bool.booleanValue();
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0F() {
        Boolean bool = (Boolean) A02(new C1C5<Boolean>() { // from class: X.0pf
            @Override // kotlin.C1C5
            public final /* bridge */ /* synthetic */ Boolean A9w(C0pk c0pk) {
                return C05150pd.this.A04.A0P(c0pk);
            }
        });
        return bool != null && bool.booleanValue();
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0G() {
        return AnonymousClass001.A1W(this.A00);
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0H() {
        return AnonymousClass001.A1W(this.A01);
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0I() {
        return AnonymousClass001.A1W(this.A02);
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0J() {
        return AnonymousClass001.A1W(this.A03);
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0K() {
        return A03(this.A01) || A03(this.A02) || A03(this.A03) || A03(this.A00);
    }

    @Override // kotlin.AbstractC07291Bx
    public final Class<?>[] A0L() {
        return (Class[]) A02(new C1C5<Class<?>[]>() { // from class: X.0ph
            @Override // kotlin.C1C5
            public final /* bridge */ /* synthetic */ Class<?>[] A9w(C0pk c0pk) {
                return C05150pd.this.A04.A0y(c0pk);
            }
        });
    }

    public final C05150pd A0M(String str) {
        return new C05150pd(this, str);
    }

    public final String A0N() {
        C1C4<? extends C0pk> A01 = A01(this.A00, A01(this.A03, A01(this.A02, A01(this.A01, null))));
        if (A01 != null) {
            return A01.A02;
        }
        return null;
    }

    public final void A0P() {
        if (this.A07) {
            A08();
        } else {
            A09();
        }
    }

    public final void A0Q() {
        C1C4<C0Gg> c1c4 = this.A01;
        if (c1c4 != null) {
            c1c4 = c1c4.A03();
        }
        this.A01 = c1c4;
        C1C4<AnonymousClass078> c1c42 = this.A02;
        if (c1c42 != null) {
            c1c42 = c1c42.A03();
        }
        this.A02 = c1c42;
        C1C4<AnonymousClass078> c1c43 = this.A03;
        if (c1c43 != null) {
            c1c43 = c1c43.A03();
        }
        this.A03 = c1c43;
        C1C4<C0Gf> c1c44 = this.A00;
        if (c1c44 != null) {
            c1c44 = c1c44.A03();
        }
        this.A00 = c1c44;
    }

    public final void A0R() {
        C1C4<C0Gg> c1c4 = this.A01;
        if (c1c4 != null) {
            c1c4 = c1c4.A02();
        }
        this.A01 = c1c4;
        C1C4<AnonymousClass078> c1c42 = this.A02;
        if (c1c42 != null) {
            c1c42 = c1c42.A02();
        }
        this.A02 = c1c42;
        C1C4<AnonymousClass078> c1c43 = this.A03;
        if (c1c43 != null) {
            c1c43 = c1c43.A02();
        }
        this.A03 = c1c43;
        C1C4<C0Gf> c1c44 = this.A00;
        if (c1c44 != null) {
            c1c44 = c1c44.A02();
        }
        this.A00 = c1c44;
    }

    public final void A0S(C0Gg c0Gg, String str, boolean z, boolean z2) {
        this.A01 = new C1C4<>(this.A01, c0Gg, str, z, z2);
    }

    public final void A0T(AnonymousClass078 anonymousClass078, String str, boolean z, boolean z2) {
        this.A02 = new C1C4<>(this.A02, anonymousClass078, str, z, z2);
    }

    public final void A0U(AnonymousClass078 anonymousClass078, String str, boolean z, boolean z2) {
        this.A03 = new C1C4<>(this.A03, anonymousClass078, str, z, z2);
    }

    public final void A0W(C05150pd c05150pd) {
        C1C4<C0Gg> c1c4 = this.A01;
        C1C4<C0Gg> c1c42 = c05150pd.A01;
        if (c1c4 != null) {
            if (c1c42 != null) {
                c1c4 = C1C4.A01(c1c4, c1c42);
            }
            c1c42 = c1c4;
        }
        this.A01 = c1c42;
        C1C4<C0Gf> c1c43 = this.A00;
        C1C4<C0Gf> c1c44 = c05150pd.A00;
        if (c1c43 != null) {
            if (c1c44 != null) {
                c1c43 = C1C4.A01(c1c43, c1c44);
            }
            c1c44 = c1c43;
        }
        this.A00 = c1c44;
        C1C4<AnonymousClass078> c1c45 = this.A02;
        C1C4<AnonymousClass078> c1c46 = c05150pd.A02;
        if (c1c45 != null) {
            if (c1c46 != null) {
                c1c45 = C1C4.A01(c1c45, c1c46);
            }
            c1c46 = c1c45;
        }
        this.A02 = c1c46;
        C1C4<AnonymousClass078> c1c47 = this.A03;
        C1C4<AnonymousClass078> c1c48 = c05150pd.A03;
        if (c1c47 != null) {
            if (c1c48 != null) {
                c1c47 = C1C4.A01(c1c47, c1c48);
            }
            c1c48 = c1c47;
        }
        this.A03 = c1c48;
    }

    public final void A0Y(boolean z) {
        C1C4<AnonymousClass078> c1c4 = this.A02;
        if (c1c4 != null) {
            c1c4 = c1c4.A04();
        }
        this.A02 = c1c4;
        C1C4<C0Gf> c1c42 = this.A00;
        if (c1c42 != null) {
            c1c42 = c1c42.A04();
        }
        this.A00 = c1c42;
        if (z || c1c4 == null) {
            C1C4<C0Gg> c1c43 = this.A01;
            if (c1c43 != null) {
                c1c43 = c1c43.A04();
            }
            this.A01 = c1c43;
            C1C4<AnonymousClass078> c1c44 = this.A03;
            if (c1c44 != null) {
                c1c44 = c1c44.A04();
            }
            this.A03 = c1c44;
        }
    }

    public final boolean A0Z() {
        for (C1C4 c1c4 = this.A01; c1c4 != null; c1c4 = c1c4.A00) {
            if (c1c4.A03) {
                return true;
            }
        }
        for (C1C4 c1c42 = this.A02; c1c42 != null; c1c42 = c1c42.A00) {
            if (c1c42.A03) {
                return true;
            }
        }
        for (C1C4 c1c43 = this.A03; c1c43 != null; c1c43 = c1c43.A00) {
            if (c1c43.A03) {
                return true;
            }
        }
        for (C1C4 c1c44 = this.A00; c1c44 != null; c1c44 = c1c44.A00) {
            if (c1c44.A03) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0a() {
        for (C1C4 c1c4 = this.A01; c1c4 != null; c1c4 = c1c4.A00) {
            if (c1c4.A04) {
                return true;
            }
        }
        for (C1C4 c1c42 = this.A02; c1c42 != null; c1c42 = c1c42.A00) {
            if (c1c42.A04) {
                return true;
            }
        }
        for (C1C4 c1c43 = this.A03; c1c43 != null; c1c43 = c1c43.A00) {
            if (c1c43.A04) {
                return true;
            }
        }
        for (C1C4 c1c44 = this.A00; c1c44 != null; c1c44 = c1c44.A00) {
            if (c1c44.A04) {
                return true;
            }
        }
        return false;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C05150pd c05150pd) {
        C05150pd c05150pd2 = c05150pd;
        C1C4<C0Gf> c1c4 = this.A00;
        C1C4<C0Gf> c1c42 = c05150pd2.A00;
        if (c1c4 != null) {
            if (c1c42 == null) {
                return -1;
            }
        } else if (c1c42 != null) {
            return 1;
        }
        return this.A05.compareTo(c05150pd2.A05);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[Property '");
        A0j.append(this.A05);
        A0j.append("'; ctors: ");
        A0j.append(this.A00);
        A0j.append(", field(s): ");
        A0j.append(this.A01);
        A0j.append(", getter(s): ");
        A0j.append(this.A02);
        A0j.append(", setter(s): ");
        A0j.append(this.A03);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C05150pd(C05150pd c05150pd, String str) {
        this.A06 = c05150pd.A06;
        this.A05 = str;
        this.A04 = c05150pd.A04;
        this.A01 = c05150pd.A01;
        this.A00 = c05150pd.A00;
        this.A02 = c05150pd.A02;
        this.A03 = c05150pd.A03;
        this.A07 = c05150pd.A07;
    }

    @Override // kotlin.AbstractC07291Bx
    public final C07111Ao A06() {
        A0P();
        return null;
    }

    @Override // kotlin.AbstractC07291Bx
    public final C0pk A08() {
        AnonymousClass078 A0A = A0A();
        return A0A == null ? A07() : A0A;
    }

    @Override // kotlin.AbstractC07291Bx
    public final C0pk A09() {
        C0Gf A0C = A0C();
        if (A0C != null) {
            return A0C;
        }
        AnonymousClass078 A0B = A0B();
        return A0B == null ? A07() : A0B;
    }

    @Override // kotlin.AbstractC07291Bx
    public final String A0D() {
        return this.A05;
    }

    public final String A0O() {
        return this.A06;
    }

    public C05150pd(C0qI c0qI, String str, boolean z) {
        this.A06 = str;
        this.A05 = str;
        this.A04 = c0qI;
        this.A07 = z;
    }
}
