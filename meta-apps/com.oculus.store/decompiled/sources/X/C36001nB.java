package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1nB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36001nB<T> implements InterfaceC16980pn<T>, Serializable {
    public static final AtomicReferenceFieldUpdater<C36001nB<?>, Object> A00 = AtomicReferenceFieldUpdater.newUpdater(C36001nB.class, Object.class, "_value");
    public volatile Object _value;

    /* renamed from: final, reason: not valid java name */
    public final Object f0final;
    public volatile C1Hd<? extends T> initializer;

    public C36001nB(C1Hd<? extends T> c1Hd) {
        this.initializer = c1Hd;
        C36371nm c36371nm = C36371nm.A00;
        this._value = c36371nm;
        this.f0final = c36371nm;
    }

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
        T tABD = (T) this._value;
        C36371nm c36371nm = C36371nm.A00;
        if (tABD == c36371nm) {
            C1Hd<? extends T> c1Hd = this.initializer;
            if (c1Hd != null) {
                tABD = c1Hd.ABD();
                if (AbstractC31961g2.A00(this, c36371nm, tABD, A00)) {
                    this.initializer = null;
                }
            }
            return (T) this._value;
        }
        return tABD;
    }

    public final String toString() {
        return ABc() ? String.valueOf(getValue()) : "Lazy value not initialized yet.";
    }
}
