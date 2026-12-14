package kotlin;

/* renamed from: X.00D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00D<T> extends C00S<T> implements InterfaceC067813q<T> {
    public static final long serialVersionUID = 187782011903685568L;
    public InterfaceC067413f upstream;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            this.downstream.onSubscribe(this);
        }
    }

    @Override // kotlin.C00S, kotlin.C0xe
    public final void cancel() {
        super.cancel();
        this.upstream.dispose();
    }

    public C00D(C0xf<? super T> c0xf) {
        super(c0xf);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        A00(t);
    }
}
