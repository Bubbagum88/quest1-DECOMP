package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.051, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass051<T> extends C09g<T> implements C13B<T> {
    public final InterfaceC068113u<T> A00;
    public final InterfaceC068113u<T> A01;
    public final AtomicReference<C03380ia<T>> A02;

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
        this.A00.A9R(interfaceC068013t);
    }

    @Override // kotlin.C09g
    public final void A0U(C13Q<? super InterfaceC067413f> c13q) {
        C03380ia<T> c03380ia;
        while (true) {
            AtomicReference<C03380ia<T>> atomicReference = this.A02;
            c03380ia = atomicReference.get();
            if (c03380ia != null && c03380ia.A03.get() != C03380ia.A05) {
                break;
            }
            C03380ia<T> c03380ia2 = new C03380ia<>(atomicReference);
            if (atomicReference.compareAndSet(c03380ia, c03380ia2)) {
                c03380ia = c03380ia2;
                break;
            }
        }
        AtomicBoolean atomicBoolean = c03380ia.A00;
        boolean z = !atomicBoolean.get() && atomicBoolean.compareAndSet(false, true);
        try {
            c13q.accept(c03380ia);
            if (z) {
                this.A01.A9R(c03380ia);
            }
        } catch (Throwable th) {
            C067013a.A01(th);
            throw C12e.A00(th);
        }
    }

    public AnonymousClass051(InterfaceC068113u<T> interfaceC068113u, InterfaceC068113u<T> interfaceC068113u2, AtomicReference<C03380ia<T>> atomicReference) {
        this.A00 = interfaceC068113u;
        this.A01 = interfaceC068113u2;
        this.A02 = atomicReference;
    }
}
