package kotlin;

/* renamed from: X.0By, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01240By<T> extends AbstractC04210k0<T> {
    public final InterfaceC068613z<T> A00;

    @Override // kotlin.AbstractC04210k0
    public final void A02(AnonymousClass140<? super T> anonymousClass140) {
        C03740jB c03740jB = new C03740jB(anonymousClass140);
        anonymousClass140.onSubscribe(c03740jB);
        try {
            this.A00.subscribe(c03740jB);
        } catch (Throwable th) {
            C067013a.A01(th);
            c03740jB.onError(th);
        }
    }

    public C01240By(InterfaceC068613z<T> interfaceC068613z) {
        this.A00 = interfaceC068613z;
    }
}
