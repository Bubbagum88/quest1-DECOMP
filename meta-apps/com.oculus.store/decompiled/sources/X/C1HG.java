package X;

/* renamed from: X.1HG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1HG<T> {
    public T A00;
    public volatile Integer A01;
    public volatile T A02;
    public volatile String A03;

    public C1HG(T t) {
        this.A02 = t;
        this.A00 = this.A02;
        this.A01 = C1VU.A00;
        this.A03 = "";
    }

    public final synchronized T A00() {
        T t;
        t = this.A02;
        if (t == null) {
            throw new IllegalStateException("Required value was null.");
        }
        return t;
    }

    public final synchronized T A01() {
        return this.A02;
    }

    public final synchronized void A02() {
        this.A02 = this.A00;
        this.A01 = C1VU.A00;
        this.A03 = "";
    }

    public C1HG() {
        this(null);
    }
}
