package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03140iA<T, R> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T>, InterfaceC067413f {
    public static final long serialVersionUID = -5843758257109742742L;
    public final AnonymousClass140<? super R> downstream;
    public final C13M<? super T, ? extends InterfaceC068513y<? extends R>> mapper;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        try {
            InterfaceC068513y<? extends R> apply = this.mapper.apply(t);
            C13F.A04(apply, "The mapper returned a null MaybeSource");
            InterfaceC068513y<? extends R> interfaceC068513y = apply;
            if (EnumC04080jn.isDisposed(get())) {
                return;
            }
            final AnonymousClass140<? super R> anonymousClass140 = this.downstream;
            interfaceC068513y.A9Q(new AnonymousClass140<R>(anonymousClass140, this) { // from class: X.0iB
                public final AnonymousClass140<? super R> A00;
                public final AtomicReference<InterfaceC067413f> A01;

                @Override // kotlin.AnonymousClass140
                public final void onComplete() {
                    this.A00.onComplete();
                }

                @Override // kotlin.AnonymousClass140
                public final void onError(Throwable th) {
                    this.A00.onError(th);
                }

                @Override // kotlin.AnonymousClass140
                public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
                    EnumC04080jn.replace(this.A01, interfaceC067413f);
                }

                @Override // kotlin.AnonymousClass140
                public final void onSuccess(R r) {
                    this.A00.onSuccess(r);
                }

                /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/atomic/AtomicReference<LX/13f;>;LX/140<-TR;>;)V */
                {
                    this.A01 = this;
                    this.A00 = anonymousClass140;
                }
            });
        } catch (Throwable th) {
            C067013a.A01(th);
            onError(th);
        }
    }

    public C03140iA(AnonymousClass140<? super R> anonymousClass140, C13M<? super T, ? extends InterfaceC068513y<? extends R>> c13m) {
        this.downstream = anonymousClass140;
        this.mapper = c13m;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.setOnce(this, interfaceC067413f)) {
            this.downstream.onSubscribe(this);
        }
    }
}
