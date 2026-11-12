package X;

/* renamed from: X.1Ca, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24421Ca<T> extends C17W<T> {
    public final Object A00;

    public C24421Ca(int i) {
        super(i);
        this.A00 = new Object();
    }

    @Override // X.C17W, X.InterfaceC233016v
    public final T A1K() {
        T t;
        synchronized (this.A00) {
            t = (T) super.A1K();
        }
        return t;
    }

    @Override // X.C17W, X.InterfaceC233016v
    public final boolean AK2(T t) {
        boolean zAK2;
        C12060fs.A0P(t, 0);
        synchronized (this.A00) {
            zAK2 = super.AK2(t);
        }
        return zAK2;
    }
}
