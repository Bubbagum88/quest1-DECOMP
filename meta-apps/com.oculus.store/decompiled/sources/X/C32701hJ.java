package X;

/* renamed from: X.1hJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32701hJ<T> implements InterfaceC32731hM<T> {
    public final T A00;
    public final ThreadLocal<T> A01;
    public final InterfaceC32521gy<?> A02;

    public C32701hJ(T t, final ThreadLocal<T> threadLocal) {
        this.A00 = t;
        this.A01 = threadLocal;
        this.A02 = new InterfaceC32521gy<C32701hJ<?>>(threadLocal) { // from class: X.0pP
            public final ThreadLocal<?> A00;

            {
                this.A00 = threadLocal;
            }

            public final boolean equals(Object obj) {
                return this == obj || ((obj instanceof C16790pP) && C12060fs.areEqual(this.A00, ((C16790pP) obj).A00));
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("ThreadLocalKey(threadLocal="));
            }
        };
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ <R> R A55(R r, C2O2<? super R, ? super InterfaceC32671hG, ? extends R> c2o2) {
        C12060fs.A0P(c2o2, 2);
        return c2o2.ABF(r, this);
    }

    @Override // X.InterfaceC32671hG, X.InterfaceC31911fw
    public final <E extends InterfaceC32671hG> E A5E(InterfaceC32521gy<E> interfaceC32521gy) {
        if (this.A02.equals(interfaceC32521gy)) {
            return this;
        }
        return null;
    }

    @Override // X.InterfaceC32671hG
    public final InterfaceC32521gy<?> A7s() {
        return this.A02;
    }

    @Override // X.InterfaceC31911fw
    public final InterfaceC31911fw ACn(InterfaceC32521gy<?> interfaceC32521gy) {
        return this.A02.equals(interfaceC32521gy) ? C31781fj.A00 : this;
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ InterfaceC31911fw AIe(InterfaceC31911fw interfaceC31911fw) {
        return AbstractC32651hE.A02(this, interfaceC31911fw);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ThreadLocal(value=");
        sbA0o.append(this.A00);
        sbA0o.append(", threadLocal = ");
        return AnonymousClass003.A0X(this.A01, sbA0o);
    }
}
