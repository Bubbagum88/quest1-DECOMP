package X;

/* renamed from: X.0yG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21180yG implements InterfaceC17670rD {
    public final int A00;
    public volatile T A01;

    public C21180yG(int i) {
        this.A00 = i;
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [T, java.lang.Object] */
    @Override // X.InterfaceC17670rD, X.InterfaceC17660rC
    public final T get() {
        if (this.A01 == 0) {
            synchronized (this) {
                if (this.A01 == 0) {
                    this.A01 = C24621Dd.A00(C24711Do.A00(), this.A00);
                }
            }
        }
        return this.A01;
    }
}
