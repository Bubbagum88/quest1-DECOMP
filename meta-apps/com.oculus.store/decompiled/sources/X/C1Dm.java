package X;

/* renamed from: X.1Dm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Dm implements InterfaceC17670rD {
    public C1E1 A00;
    public boolean A01;
    public final C1EW A02;

    public C1Dm(C1E1 c1e1, C1EW c1ew) {
        this.A02 = c1ew;
        this.A00 = c1e1;
    }

    @Override // X.InterfaceC17670rD, X.InterfaceC17660rC
    public final T get() {
        C24671Dj c24671Dj;
        synchronized (this) {
            if (this.A01) {
                C12060fs.A0P(null, 1);
            } else {
                C1E1 c1e1A00 = this.A00;
                if (c1e1A00 == null && ((c24671Dj = C1Dc.A00.get()) == null || (c1e1A00 = c24671Dj.A00()) == null)) {
                    c1e1A00 = C24711Do.A00();
                }
                C12060fs.A0Y(c1e1A00, "null cannot be cast to non-null type com.facebook.inject.ScopeAwareInjector");
                C11Y.A00.getValue();
                C12060fs.A0O(null);
            }
            throw C008403u.createAndThrow();
        }
    }

    public C1Dm(C1EW c1ew) {
        this.A02 = c1ew;
        this.A01 = true;
    }
}
