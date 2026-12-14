package kotlin;

/* renamed from: X.0j8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03710j8<T> implements InterfaceC067813q<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public final AnonymousClass140<? super T> A01;
    public final C13L<? super T> A02;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        InterfaceC067413f interfaceC067413f = this.A00;
        this.A00 = EnumC04080jn.DISPOSED;
        interfaceC067413f.dispose();
    }

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.A01.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            this.A00 = interfaceC067413f;
            this.A01.onSubscribe(this);
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        try {
            if (this.A02.test(t)) {
                this.A01.onSuccess(t);
            } else {
                this.A01.onComplete();
            }
        } catch (Throwable th) {
            C067013a.A01(th);
            this.A01.onError(th);
        }
    }

    public C03710j8(AnonymousClass140<? super T> anonymousClass140, C13L<? super T> c13l) {
        this.A01 = anonymousClass140;
        this.A02 = c13l;
    }
}
