package kotlin;

/* renamed from: X.00F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00F<T> extends C00S<T> implements AnonymousClass140<T> {
    public static final long serialVersionUID = 7603343402964826922L;
    public InterfaceC067413f upstream;

    @Override // kotlin.AnonymousClass140
    public final void onComplete() {
        this.downstream.onComplete();
    }

    @Override // kotlin.AnonymousClass140
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.AnonymousClass140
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

    public C00F(C0xf<? super T> c0xf) {
        super(c0xf);
    }

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(T t) {
        A00(t);
    }
}
