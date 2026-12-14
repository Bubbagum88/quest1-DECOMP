package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0i5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0i5<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T> {
    public static final long serialVersionUID = 2071387740092105509L;
    public final InterfaceC067813q<? super T> downstream;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        this.downstream.onSuccess(t);
    }

    public C0i5(InterfaceC067813q<? super T> interfaceC067813q) {
        this.downstream = interfaceC067813q;
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
