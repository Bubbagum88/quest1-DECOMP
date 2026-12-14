package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0j4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03670j4<T, R> extends AtomicReference<InterfaceC067413f> implements AnonymousClass140<T>, InterfaceC067413f {
    public static final long serialVersionUID = 4375739915521278546L;
    public final AnonymousClass140<? super R> downstream;
    public final C13M<? super T, ? extends InterfaceC068513y<? extends R>> mapper;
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

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(T t) {
        try {
            InterfaceC068513y<? extends R> apply = this.mapper.apply(t);
            C13F.A04(apply, "The mapper returned a null MaybeSource");
            InterfaceC068513y<? extends R> interfaceC068513y = apply;
            if (EnumC04080jn.isDisposed(get())) {
                return;
            }
            interfaceC068513y.A9Q(new AnonymousClass140<R>() { // from class: X.0j5
                @Override // kotlin.AnonymousClass140
                public final void onComplete() {
                    C03670j4.this.downstream.onComplete();
                }

                @Override // kotlin.AnonymousClass140
                public final void onError(Throwable th) {
                    C03670j4.this.downstream.onError(th);
                }

                @Override // kotlin.AnonymousClass140
                public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
                    EnumC04080jn.setOnce(C03670j4.this, interfaceC067413f);
                }

                @Override // kotlin.AnonymousClass140
                public final void onSuccess(R r) {
                    C03670j4.this.downstream.onSuccess(r);
                }
            });
        } catch (Exception e) {
            C067013a.A01(e);
            this.downstream.onError(e);
        }
    }

    public C03670j4(AnonymousClass140<? super R> anonymousClass140, C13M<? super T, ? extends InterfaceC068513y<? extends R>> c13m) {
        this.downstream = anonymousClass140;
        this.mapper = c13m;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
        this.upstream.dispose();
    }
}
