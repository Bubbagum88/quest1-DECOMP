package kotlin;

/* renamed from: X.00C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00C<T> extends C001800y<T> implements InterfaceC067813q<T> {
    public static final long serialVersionUID = 3786543492451018833L;
    public InterfaceC067413f upstream;

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            this.downstream.onSubscribe(this);
        }
    }

    @Override // kotlin.C001800y, kotlin.InterfaceC067413f
    public final void dispose() {
        super.dispose();
        this.upstream.dispose();
    }

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        if ((get() & 54) != 0) {
            C12U.A07(th);
        } else {
            lazySet(2);
            this.downstream.onError(th);
        }
    }

    public C00C(InterfaceC068013t<? super T> interfaceC068013t) {
        super(interfaceC068013t);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        A00(t);
    }
}
