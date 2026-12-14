package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03210iH<T> extends AtomicReference<InterfaceC067413f> implements AnonymousClass145, InterfaceC067413f {
    public static final long serialVersionUID = -8565274649390031272L;
    public final InterfaceC067813q<? super T> downstream;
    public final InterfaceC067613o<T> source;

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        InterfaceC067613o<T> interfaceC067613o = this.source;
        final InterfaceC067813q<? super T> interfaceC067813q = this.downstream;
        interfaceC067613o.A9S(new InterfaceC067813q<T>(interfaceC067813q, this) { // from class: X.0jJ
            public final InterfaceC067813q<? super T> A00;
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
            public final void onSuccess(T t) {
                this.A00.onSuccess(t);
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/atomic/AtomicReference<LX/13f;>;LX/13q<-TT;>;)V */
            {
                this.A01 = this;
                this.A00 = interfaceC067813q;
            }
        });
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    public C03210iH(InterfaceC067813q<? super T> interfaceC067813q, InterfaceC067613o<T> interfaceC067613o) {
        this.downstream = interfaceC067813q;
        this.source = interfaceC067613o;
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
