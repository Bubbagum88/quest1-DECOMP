package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;

/* renamed from: X.1nC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36011nC<T> implements InterfaceC16980pn<T>, Serializable {
    public Object _value;
    public C1Hd<? extends T> initializer;

    private final void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is supported via proxy only");
    }

    private final Object writeReplace() {
        return new C36111nM(getValue());
    }

    @Override // X.InterfaceC16980pn
    public final boolean ABc() {
        return AnonymousClass002.A1V(this._value, C36371nm.A00);
    }

    @Override // X.InterfaceC16980pn
    public final T getValue() {
        T t = (T) this._value;
        if (t != C36371nm.A00) {
            return t;
        }
        C1Hd<? extends T> c1Hd = this.initializer;
        C12060fs.A0O(c1Hd);
        T tABD = c1Hd.ABD();
        this._value = tABD;
        this.initializer = null;
        return tABD;
    }

    public final String toString() {
        return ABc() ? String.valueOf(getValue()) : "Lazy value not initialized yet.";
    }
}
