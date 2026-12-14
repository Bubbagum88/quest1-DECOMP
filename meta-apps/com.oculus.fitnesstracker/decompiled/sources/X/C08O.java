package X;

/* renamed from: X.08O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08O extends C0K2 {
    public final C0LR A00;
    public final C0K8 A01;
    public final String A02;

    @Override // X.C0K2
    public final boolean A0I() {
        return false;
    }

    @Override // X.C0K2
    public final C04730bG A05() {
        return null;
    }

    @Override // X.C0K2
    public final AnonymousClass090 A06() {
        C0K8 c0k8 = this.A01;
        if (c0k8 instanceof AnonymousClass090) {
            return (AnonymousClass090) c0k8;
        }
        return null;
    }

    @Override // X.C0K2
    public final C05S A08() {
        C0K8 c0k8 = this.A01;
        if (!(c0k8 instanceof C05S)) {
            return null;
        }
        C05S c05s = (C05S) c0k8;
        if (c05s.A0U() == 0) {
            return c05s;
        }
        return null;
    }

    @Override // X.C0K2
    public final C05S A09() {
        C0K8 c0k8 = this.A01;
        if (!(c0k8 instanceof C05S)) {
            return null;
        }
        C05S c05s = (C05S) c0k8;
        if (c05s.A0U() == 1) {
            return c05s;
        }
        return null;
    }

    @Override // X.C0K2
    public final C007608z A0A() {
        C0K8 c0k8 = this.A01;
        if (c0k8 instanceof C007608z) {
            return (C007608z) c0k8;
        }
        return null;
    }

    @Override // X.C0K2
    public final String A0B() {
        return this.A02;
    }

    @Override // X.C0K2
    public final boolean A0E() {
        return this.A01 instanceof C007608z;
    }

    @Override // X.C0K2
    public final boolean A0F() {
        return this.A01 instanceof AnonymousClass090;
    }

    public C08O(C0LR c0lr, C0K8 c0k8, String str) {
        this.A00 = c0lr;
        this.A01 = c0k8;
        this.A02 = str;
    }

    @Override // X.C0K2
    public final C0K8 A07() {
        C007608z A0A = A0A();
        if (A0A != null) {
            return A0A;
        }
        C05S A09 = A09();
        return A09 == null ? A06() : A09;
    }

    @Override // X.C0K2
    public final boolean A0G() {
        return AnonymousClass000.A1T(A08());
    }

    @Override // X.C0K2
    public final boolean A0H() {
        return AnonymousClass000.A1T(A09());
    }
}
