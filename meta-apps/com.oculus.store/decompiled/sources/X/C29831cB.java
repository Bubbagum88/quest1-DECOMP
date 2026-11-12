package X;

/* renamed from: X.1cB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29831cB<T> implements InterfaceC17660rC<T> {
    public volatile InterfaceC17660rC<T> A00;
    public volatile boolean A01;
    public volatile T A02;

    @Override // X.InterfaceC17660rC
    public final T get() {
        T t = this.A02;
        if (!this.A01) {
            synchronized (this) {
                t = this.A02;
                if (!this.A01) {
                    InterfaceC17660rC<T> interfaceC17660rC = this.A00;
                    if (interfaceC17660rC == null) {
                        throw AnonymousClass001.A0W();
                    }
                    t = interfaceC17660rC.get();
                    T t2 = this.A02;
                    if (t2 != null && t2 != t) {
                        StringBuilder sbA0n = AnonymousClass000.A0n(t2, "Provider was invoked recursively returning different results: ");
                        sbA0n.append(" & ");
                        sbA0n.append(t);
                        throw AnonymousClass003.A0R(". This is likely due to a circular dependency.", sbA0n);
                    }
                    this.A02 = t;
                    this.A01 = true;
                    this.A00 = null;
                }
            }
        }
        return t;
    }
}
