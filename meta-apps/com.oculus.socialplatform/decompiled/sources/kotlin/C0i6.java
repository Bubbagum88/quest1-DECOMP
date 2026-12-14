package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0i6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0i6<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T>, InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "SingleSubscribeOn$SubscribeOnObserver";
    public static final long serialVersionUID = 7000911171163930287L;
    public final InterfaceC067813q<? super T> downstream;
    public final InterfaceC067613o<? extends T> source;
    public final C04060jl task = new C04060jl();

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        this.downstream.onSuccess(t);
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.source.A9S(this);
    }

    public C0i6(InterfaceC067813q<? super T> interfaceC067813q, InterfaceC067613o<? extends T> interfaceC067613o) {
        this.downstream = interfaceC067813q;
        this.source = interfaceC067613o;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
        EnumC04080jn.dispose(this.task);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
