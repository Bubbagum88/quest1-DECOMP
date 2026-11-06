package kotlin;

/* renamed from: X.0C1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C1 extends C0TD {
    public final AbstractC02480To A00;
    public final C0TH A01;
    public final String A02;

    @Override // kotlin.C0TD
    public final C0CV A06() {
        C0TH c0th = this.A01;
        if (c0th instanceof C0CV) {
            return (C0CV) c0th;
        }
        return null;
    }

    @Override // kotlin.C0TD
    public final C08B A07() {
        C0TH c0th = this.A01;
        if (!(c0th instanceof C08B)) {
            return null;
        }
        C08B c08b = (C08B) c0th;
        if (c08b.A0R() == 0) {
            return c08b;
        }
        return null;
    }

    @Override // kotlin.C0TD
    public final C08B A08() {
        C0TH c0th = this.A01;
        if (!(c0th instanceof C08B)) {
            return null;
        }
        C08B c08b = (C08B) c0th;
        if (c08b.A0R() == 1) {
            return c08b;
        }
        return null;
    }

    @Override // kotlin.C0TD
    public final C0CU A09() {
        C0TH c0th = this.A01;
        if (c0th instanceof C0CU) {
            return (C0CU) c0th;
        }
        return null;
    }

    @Override // kotlin.C0TD
    public final boolean A0C() {
        return this.A01 instanceof C0CU;
    }

    @Override // kotlin.C0TD
    public final boolean A0D() {
        return this.A01 instanceof C0CV;
    }

    public C0C1(AbstractC02480To abstractC02480To, C0TH c0th, String str) {
        this.A00 = abstractC02480To;
        this.A01 = c0th;
        this.A02 = str;
    }

    @Override // kotlin.C0TD
    public final C07S A05() {
        return null;
    }

    @Override // kotlin.C0TD
    public final String A0A() {
        return this.A02;
    }

    @Override // kotlin.C0TD
    public final boolean A0E() {
        return AnonymousClass000.A1I(A07());
    }

    @Override // kotlin.C0TD
    public final boolean A0F() {
        return AnonymousClass000.A1I(A08());
    }
}
