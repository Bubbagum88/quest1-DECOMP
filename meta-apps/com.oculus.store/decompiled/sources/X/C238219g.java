package X;

/* renamed from: X.19g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C238219g implements InterfaceC17670rD {
    public C1E1 A00;
    public boolean A01 = true;
    public final int A02;
    public volatile T A03;

    public C238219g(C1E1 c1e1, int i) {
        this.A02 = i;
        this.A00 = c1e1;
    }

    /* JADX WARN: Type inference failed for: r0v6, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v8, types: [T, java.lang.Object] */
    @Override // X.InterfaceC17670rD, X.InterfaceC17660rC
    public final T get() {
        if (this.A03 == 0) {
            synchronized (this) {
                if (this.A03 == 0) {
                    if (this.A01) {
                        this.A03 = C1Dc.A00(C24711Do.A00(), this.A02);
                    } else {
                        this.A03 = C1Dc.A00(this.A00, this.A02);
                    }
                }
            }
        }
        return this.A03;
    }

    public C238219g(int i) {
        this.A02 = i;
    }
}
