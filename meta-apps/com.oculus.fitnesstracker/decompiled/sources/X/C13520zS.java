package X;

/* renamed from: X.0zS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13520zS implements InterfaceC13740zp {
    public final boolean A00;

    @Override // X.InterfaceC13740zp
    public final C13660zg A3E() {
        return null;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Empty{");
        A0h.append(this.A00 ? "Active" : "New");
        return C06910gm.A0o(A0h, '}');
    }

    public C13520zS(boolean z) {
        this.A00 = z;
    }

    @Override // X.InterfaceC13740zp
    public final boolean A4b() {
        return this.A00;
    }
}
