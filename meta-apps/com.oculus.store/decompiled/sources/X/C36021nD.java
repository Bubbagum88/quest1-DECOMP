package X;

import java.io.Serializable;

/* renamed from: X.1nD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36021nD<T> implements InterfaceC16980pn<T>, Serializable {
    public C1Hd<? extends T> initializer;
    public volatile Object _value = C36371nm.A00;
    public final Object lock = this;

    public C36021nD(C1Hd c1Hd) {
        this.initializer = c1Hd;
    }

    public static C36021nD A00(int i) {
        return new C36021nD(new C03970Gw(i));
    }

    private final Object writeReplace() {
        return new C36111nM(getValue());
    }

    @Override // X.InterfaceC16980pn
    public final boolean ABc() {
        return this._value != C36371nm.A00;
    }

    @Override // X.InterfaceC16980pn
    public final T getValue() {
        T tABD;
        T t = (T) this._value;
        C36371nm c36371nm = C36371nm.A00;
        if (t != c36371nm) {
            return t;
        }
        synchronized (this.lock) {
            tABD = (T) this._value;
            if (tABD == c36371nm) {
                C1Hd<? extends T> c1Hd = this.initializer;
                C12060fs.A0O(c1Hd);
                tABD = c1Hd.ABD();
                this._value = tABD;
                this.initializer = null;
            }
        }
        return tABD;
    }

    public final String toString() {
        return ABc() ? String.valueOf(getValue()) : "Lazy value not initialized yet.";
    }
}
