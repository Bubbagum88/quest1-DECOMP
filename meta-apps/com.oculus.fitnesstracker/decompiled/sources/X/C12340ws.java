package X;

import java.io.Serializable;

/* renamed from: X.0ws, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12340ws implements InterfaceC12520xX, Serializable {
    public static final C12340ws A00 = new C12340ws();
    public static final long serialVersionUID = 0;

    @Override // X.InterfaceC12520xX
    public final Object A2X(Object obj, InterfaceC01550Fe interfaceC01550Fe) {
        return obj;
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12540xZ A2b(C0UB c0ub) {
        return null;
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12520xX A6e(InterfaceC12520xX interfaceC12520xX) {
        C0U5.A04(interfaceC12520xX, 0);
        return interfaceC12520xX;
    }

    public final int hashCode() {
        return 0;
    }

    public final String toString() {
        return "EmptyCoroutineContext";
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12520xX A52(C0UB c0ub) {
        return this;
    }

    private final Object readResolve() {
        return A00;
    }
}
