package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0j9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03720j9<T> extends AtomicReference<InterfaceC067413f> implements AnonymousClass145, InterfaceC067413f {
    public static final long serialVersionUID = 703409937383992161L;
    public final AnonymousClass140<? super T> downstream;
    public final InterfaceC068513y<T> source;

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        InterfaceC068513y<T> interfaceC068513y = this.source;
        final AnonymousClass140<? super T> anonymousClass140 = this.downstream;
        interfaceC068513y.A9Q(new AnonymousClass140<T>(anonymousClass140, this) { // from class: X.0jA
            public final AnonymousClass140<? super T> A00;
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
            public final void onSuccess(T t) {
                this.A00.onSuccess(t);
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/atomic/AtomicReference<LX/13f;>;LX/140<-TT;>;)V */
            {
                this.A01 = this;
                this.A00 = anonymousClass140;
            }
        });
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    public C03720j9(AnonymousClass140<? super T> anonymousClass140, InterfaceC068513y<T> interfaceC068513y) {
        this.downstream = anonymousClass140;
        this.source = interfaceC068513y;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass145
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.setOnce(this, interfaceC067413f)) {
            this.downstream.onSubscribe(this);
        }
    }
}
