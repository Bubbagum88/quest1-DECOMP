package X;

/* renamed from: X.0z8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13320z8 {
    public static final C13250z1 A00(InterfaceC12550xa interfaceC12550xa) {
        int i;
        if (interfaceC12550xa instanceof C13260z2) {
            C13260z2 c13260z2 = (C13260z2) interfaceC12550xa;
            while (true) {
                Object obj = c13260z2._reusableCancellableContinuation;
                if (obj == null) {
                    c13260z2._reusableCancellableContinuation = C13270z3.A00;
                    break;
                }
                if (obj instanceof C13250z1) {
                    if (C13260z2.A04.compareAndSet(c13260z2, obj, C13270z3.A00)) {
                        C13250z1 c13250z1 = (C13250z1) obj;
                        if (c13250z1 != null) {
                            Object obj2 = c13250z1._state;
                            if (!(obj2 instanceof C07960jQ) || ((C07960jQ) obj2).A00 == null) {
                                c13250z1._decision = 0;
                                c13250z1._state = C13790zu.A00;
                                return c13250z1;
                            }
                            c13250z1.A0B();
                        }
                    }
                } else if (obj != C13270z3.A00 && !(obj instanceof Throwable)) {
                    throw AnonymousClass000.A0G(C0U5.A00("Inconsistent state ", obj));
                }
            }
            i = 2;
        } else {
            i = 1;
        }
        return new C13250z1(i, interfaceC12550xa);
    }
}
