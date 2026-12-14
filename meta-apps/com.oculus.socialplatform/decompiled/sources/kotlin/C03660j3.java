package kotlin;

/* renamed from: X.0j3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03660j3<T, R> implements AnonymousClass140<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public final AnonymousClass140<? super R> A01;
    public final C13M<? super T, ? extends R> A02;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        InterfaceC067413f interfaceC067413f = this.A00;
        this.A00 = EnumC04080jn.DISPOSED;
        interfaceC067413f.dispose();
    }

    @Override // kotlin.AnonymousClass140
    public final void onComplete() {
        this.A01.onComplete();
    }

    @Override // kotlin.AnonymousClass140
    public final void onError(Throwable th) {
        this.A01.onError(th);
    }

    @Override // kotlin.AnonymousClass140
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            this.A00 = interfaceC067413f;
            this.A01.onSubscribe(this);
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(T t) {
        try {
            R apply = this.A02.apply(t);
            C13F.A04(apply, "The mapper returned a null item");
            this.A01.onSuccess(apply);
        } catch (Throwable th) {
            C067013a.A01(th);
            this.A01.onError(th);
        }
    }

    public C03660j3(AnonymousClass140<? super R> anonymousClass140, C13M<? super T, ? extends R> c13m) {
        this.A01 = anonymousClass140;
        this.A02 = c13m;
    }
}
