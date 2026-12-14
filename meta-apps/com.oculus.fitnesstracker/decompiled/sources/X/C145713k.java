package X;

import java.io.Serializable;

/* renamed from: X.13k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C145713k implements C14B, Serializable {
    public InterfaceC01590Fj initializer;
    public volatile Object _value = C14D.A00;
    public final Object lock = this;

    @Override // X.C14B
    public final Object getValue() {
        Object obj;
        Object obj2 = this._value;
        C14D c14d = C14D.A00;
        if (obj2 != c14d) {
            return obj2;
        }
        synchronized (this.lock) {
            obj = this._value;
            if (obj == c14d) {
                InterfaceC01590Fj interfaceC01590Fj = this.initializer;
                C0U5.A03(interfaceC01590Fj);
                obj = interfaceC01590Fj.A4Y();
                this._value = obj;
                this.initializer = null;
            }
        }
        return obj;
    }

    public final String toString() {
        return this._value != C14D.A00 ? String.valueOf(getValue()) : "Lazy value not initialized yet.";
    }

    private final Object writeReplace() {
        return new C0UG(getValue());
    }
}
