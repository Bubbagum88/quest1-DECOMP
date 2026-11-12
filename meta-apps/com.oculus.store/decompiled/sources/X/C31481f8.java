package X;

/* renamed from: X.1f8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31481f8 implements InterfaceC32441gq {
    public final C31461f6<T>.AwaitAllNode[] A00;
    public final /* synthetic */ C31461f6<T> A01;

    public C31481f8(C31461f6 c31461f6, C31461f6<T>.AwaitAllNode[] awaitAllNodeArr) {
        this.A01 = c31461f6;
        this.A00 = awaitAllNodeArr;
    }

    public final void A00() {
        for (C31471f7 c31471f7 : this.A00) {
            InterfaceC17360qe interfaceC17360qe = c31471f7.A00;
            if (interfaceC17360qe == null) {
                C12060fs.A0a("handle");
                throw C008403u.createAndThrow();
            }
            interfaceC17360qe.dispose();
        }
    }

    @Override // X.InterfaceC32441gq
    public final void ABJ(Throwable th) {
        A00();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("DisposeHandlersOnCancel[");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0p(sbA0o);
    }
}
