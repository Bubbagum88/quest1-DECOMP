package X;

/* renamed from: X.1fo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31831fo implements InterfaceC32441gq {
    public final InterfaceC17360qe A00;

    public C31831fo(InterfaceC17360qe interfaceC17360qe) {
        this.A00 = interfaceC17360qe;
    }

    @Override // X.InterfaceC32441gq
    public final void ABJ(Throwable th) {
        this.A00.dispose();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("DisposeOnCancel[");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0p(sbA0o);
    }
}
