package kotlin;

/* renamed from: X.1v9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1v9 extends AbstractC07291Bx {
    public final C0qI A00;
    public final C0pk A01;
    public final String A02;

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0K() {
        return false;
    }

    public static C1v9 A01(C0q1 c0q1, C0pk c0pk) {
        return new C1v9(c0q1 == null ? null : c0q1.A02(), c0pk, "cause");
    }

    @Override // kotlin.AbstractC07291Bx
    public final C07111Ao A06() {
        return null;
    }

    @Override // kotlin.AbstractC07291Bx
    public final C0Gg A07() {
        C0pk c0pk = this.A01;
        if (c0pk instanceof C0Gg) {
            return (C0Gg) c0pk;
        }
        return null;
    }

    @Override // kotlin.AbstractC07291Bx
    public final AnonymousClass078 A0A() {
        C0pk c0pk = this.A01;
        if (!(c0pk instanceof AnonymousClass078)) {
            return null;
        }
        AnonymousClass078 anonymousClass078 = (AnonymousClass078) c0pk;
        if (anonymousClass078.A0Z() == 0) {
            return anonymousClass078;
        }
        return null;
    }

    @Override // kotlin.AbstractC07291Bx
    public final AnonymousClass078 A0B() {
        C0pk c0pk = this.A01;
        if (!(c0pk instanceof AnonymousClass078)) {
            return null;
        }
        AnonymousClass078 anonymousClass078 = (AnonymousClass078) c0pk;
        if (anonymousClass078.A0Z() == 1) {
            return anonymousClass078;
        }
        return null;
    }

    @Override // kotlin.AbstractC07291Bx
    public final C0Gf A0C() {
        C0pk c0pk = this.A01;
        if (c0pk instanceof C0Gf) {
            return (C0Gf) c0pk;
        }
        return null;
    }

    @Override // kotlin.AbstractC07291Bx
    public final String A0D() {
        return this.A02;
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0G() {
        return this.A01 instanceof C0Gf;
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0H() {
        return this.A01 instanceof C0Gg;
    }

    public C1v9(C0qI c0qI, C0pk c0pk, String str) {
        this.A00 = c0qI;
        this.A01 = c0pk;
        this.A02 = str;
    }

    public static C1v9 A00(C0q1<?> c0q1, C0pk c0pk) {
        return new C1v9(c0q1 == null ? null : c0q1.A02(), c0pk, c0pk.A0G());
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
    public final boolean A0I() {
        return AnonymousClass001.A1W(A0A());
    }

    @Override // kotlin.AbstractC07291Bx
    public final boolean A0J() {
        return AnonymousClass001.A1W(A0B());
    }
}
