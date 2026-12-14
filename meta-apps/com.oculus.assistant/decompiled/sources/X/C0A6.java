package X;

import java.io.Serializable;

/* renamed from: X.0A6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A6 implements C09L, Serializable {
    public AnonymousClass097 initializer;
    public volatile Object _value = C01610Br.A00;
    public final Object lock = this;

    @Override // X.C09L
    public final Object getValue() {
        Object obj;
        Object obj2 = this._value;
        C01610Br c01610Br = C01610Br.A00;
        if (obj2 != c01610Br) {
            return obj2;
        }
        synchronized (this.lock) {
            obj = this._value;
            if (obj == c01610Br) {
                AnonymousClass097 anonymousClass097 = this.initializer;
                C02940Rv.A06(anonymousClass097);
                obj = anonymousClass097.invoke();
                this._value = obj;
                this.initializer = null;
            }
        }
        return obj;
    }

    public final String toString() {
        return this._value != C01610Br.A00 ? String.valueOf(getValue()) : "Lazy value not initialized yet.";
    }

    public /* synthetic */ C0A6(AnonymousClass097 anonymousClass097) {
        this.initializer = anonymousClass097;
    }

    private final Object writeReplace() {
        return new C0A7(getValue());
    }
}
