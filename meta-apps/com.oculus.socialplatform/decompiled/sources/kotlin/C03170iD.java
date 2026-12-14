package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03170iD<T, R> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T>, InterfaceC067413f {
    public static final long serialVersionUID = 3258103020495908596L;
    public final InterfaceC067813q<? super R> downstream;
    public final C13M<? super T, ? extends InterfaceC067613o<? extends R>> mapper;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        try {
            InterfaceC067613o<? extends R> apply = this.mapper.apply(t);
            C13F.A04(apply, "The single returned by the mapper is null");
            InterfaceC067613o<? extends R> interfaceC067613o = apply;
            if (EnumC04080jn.isDisposed(get())) {
                return;
            }
            final InterfaceC067813q<? super R> interfaceC067813q = this.downstream;
            interfaceC067613o.A9S(new InterfaceC067813q<R>(interfaceC067813q, this) { // from class: X.0iE
                public final InterfaceC067813q<? super R> A00;
                public final AtomicReference<InterfaceC067413f> A01;

                @Override // kotlin.InterfaceC067813q
                public final void onError(Throwable th) {
                    this.A00.onError(th);
                }

                @Override // kotlin.InterfaceC067813q
                public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
                    EnumC04080jn.replace(this.A01, interfaceC067413f);
                }

                @Override // kotlin.InterfaceC067813q
                public final void onSuccess(R r) {
                    this.A00.onSuccess(r);
                }

                /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/atomic/AtomicReference<LX/13f;>;LX/13q<-TR;>;)V */
                {
                    this.A01 = this;
                    this.A00 = interfaceC067813q;
                }
            });
        } catch (Throwable th) {
            C067013a.A01(th);
            this.downstream.onError(th);
        }
    }

    public C03170iD(InterfaceC067813q<? super R> interfaceC067813q, C13M<? super T, ? extends InterfaceC067613o<? extends R>> c13m) {
        this.downstream = interfaceC067813q;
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
