package X;

import java.io.Serializable;

/* renamed from: X.1fj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31781fj implements InterfaceC31911fw, Serializable {
    public static final C31781fj A00 = new C31781fj();
    public static final long serialVersionUID = 0;

    private final Object readResolve() {
        return A00;
    }

    @Override // X.InterfaceC31911fw
    public final <R> R A55(R r, C2O2<? super R, ? super InterfaceC32671hG, ? extends R> c2o2) {
        return r;
    }

    @Override // X.InterfaceC31911fw
    public final <E extends InterfaceC32671hG> E A5E(InterfaceC32521gy<E> interfaceC32521gy) {
        return null;
    }

    @Override // X.InterfaceC31911fw
    public final InterfaceC31911fw ACn(InterfaceC32521gy<?> interfaceC32521gy) {
        return this;
    }

    @Override // X.InterfaceC31911fw
    public final InterfaceC31911fw AIe(InterfaceC31911fw interfaceC31911fw) {
        C12060fs.A0P(interfaceC31911fw, 0);
        return interfaceC31911fw;
    }

    public final int hashCode() {
        return 0;
    }

    public final String toString() {
        return "EmptyCoroutineContext";
    }
}
