package kotlin;

/* renamed from: X.0j1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03640j1<T> implements AnonymousClass140<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public final AnonymousClass140<? super T> A01;
    public final C05j<T> A02;

    private final void A00() {
        try {
            this.A02.A00.run();
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
        }
    }

    private final void A01(Throwable th) {
        try {
            this.A02.A03.accept(th);
        } catch (Throwable th2) {
            th = C067013a.A00(th2, th);
        }
        this.A00 = EnumC04080jn.DISPOSED;
        this.A01.onError(th);
        A00();
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        try {
            this.A02.A02.run();
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
        }
        this.A00.dispose();
        this.A00 = EnumC04080jn.DISPOSED;
    }

    @Override // kotlin.AnonymousClass140
    public final void onComplete() {
        InterfaceC067413f interfaceC067413f = this.A00;
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f != enumC04080jn) {
            try {
                this.A02.A01.run();
                this.A00 = enumC04080jn;
                this.A01.onComplete();
                A00();
            } catch (Throwable th) {
                C067013a.A01(th);
                A01(th);
            }
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onError(Throwable th) {
        if (this.A00 == EnumC04080jn.DISPOSED) {
            C12U.A07(th);
        } else {
            A01(th);
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            try {
                this.A02.A04.accept(interfaceC067413f);
                this.A00 = interfaceC067413f;
                this.A01.onSubscribe(this);
            } catch (Throwable th) {
                C067013a.A01(th);
                interfaceC067413f.dispose();
                this.A00 = EnumC04080jn.DISPOSED;
                C05y.error(th, this.A01);
            }
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(T t) {
        InterfaceC067413f interfaceC067413f = this.A00;
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f != enumC04080jn) {
            try {
                this.A02.A05.accept(t);
                this.A00 = enumC04080jn;
                this.A01.onSuccess(t);
                A00();
            } catch (Throwable th) {
                C067013a.A01(th);
                A01(th);
            }
        }
    }

    public C03640j1(AnonymousClass140<? super T> anonymousClass140, C05j<T> c05j) {
        this.A01 = anonymousClass140;
        this.A02 = c05j;
    }
}
