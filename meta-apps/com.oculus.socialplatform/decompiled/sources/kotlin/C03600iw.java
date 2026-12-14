package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03600iw<T, R> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<R>, InterfaceC067813q<T>, InterfaceC067413f {
    public static final long serialVersionUID = -8948264376121066672L;
    public final InterfaceC068013t<? super R> downstream;
    public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> mapper;

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.downstream.onComplete();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(R r) {
        this.downstream.onNext(r);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        try {
            InterfaceC068113u<? extends R> apply = this.mapper.apply(t);
            C13F.A04(apply, "The mapper returned a null Publisher");
            apply.A9R(this);
        } catch (Throwable th) {
            C067013a.A01(th);
            this.downstream.onError(th);
        }
    }

    public C03600iw(InterfaceC068013t<? super R> interfaceC068013t, C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.replace(this, interfaceC067413f);
    }
}
