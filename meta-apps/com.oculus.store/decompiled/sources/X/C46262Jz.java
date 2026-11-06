package X;

import java.util.Set;

/* renamed from: X.2Jz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46262Jz implements C2ND, InterfaceC47292Ot {
    public final String A00;
    public final Set<String> A01;
    public final C2ND A02;

    public C46262Jz(C2ND c2nd) {
        C12060fs.A0P(c2nd, 0);
        this.A02 = c2nd;
        this.A00 = AbstractC10410d4.A0B(c2nd.A9e(), '?');
        this.A01 = AbstractC46252Jy.A00(c2nd);
    }

    @Override // X.C2ND
    public final C2ND A6r(int i) {
        return this.A02.A6r(i);
    }

    @Override // X.C2ND
    public final String A6s(int i) {
        return this.A02.A6s(i);
    }

    @Override // X.C2ND
    public final int A6t() {
        return this.A02.A6t();
    }

    @Override // X.C2ND
    public final AbstractC30751dl A7v() {
        return this.A02.A7v();
    }

    @Override // X.C2ND
    public final String A9e() {
        return this.A00;
    }

    @Override // X.InterfaceC47292Ot
    public final Set<String> A9f() {
        return this.A01;
    }

    @Override // X.C2ND
    public final boolean ABn() {
        return true;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C46262Jz) && this.A02.equals(((C46262Jz) obj).A02));
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A02);
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A02);
        return AnonymousClass001.A0j(sbA0l, '?');
    }
}
