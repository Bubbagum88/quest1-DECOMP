package kotlin;

/* renamed from: X.0i9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03130i9<T, R> implements InterfaceC067813q<T> {
    public final InterfaceC067813q<? super R> A00;
    public final C13M<? super T, ? extends R> A01;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.A00.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        this.A00.onSubscribe(interfaceC067413f);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        try {
            R apply = this.A01.apply(t);
            C13F.A04(apply, "The mapper function returned a null value.");
            this.A00.onSuccess(apply);
        } catch (Throwable th) {
            C067013a.A01(th);
            onError(th);
        }
    }

    public C03130i9(InterfaceC067813q<? super R> interfaceC067813q, C13M<? super T, ? extends R> c13m) {
        this.A00 = interfaceC067813q;
        this.A01 = c13m;
    }
}
