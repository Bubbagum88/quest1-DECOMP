package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0i8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03120i8<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T>, InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "SingleObserveOn$ObserveOnSingleObserver";
    public static final long serialVersionUID = 3528003840217436037L;
    public final InterfaceC067813q<? super T> downstream;
    public Throwable error;
    public final C13s scheduler;
    public T value;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.error = th;
        EnumC04080jn.replace(this, this.scheduler.A02(this));
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        this.value = t;
        EnumC04080jn.replace(this, this.scheduler.A02(this));
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable th = this.error;
        if (th != null) {
            this.downstream.onError(th);
        } else {
            this.downstream.onSuccess(this.value);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13q<-TT;>;LX/13s;)V */
    public RunnableC03120i8(C13s c13s, InterfaceC067813q interfaceC067813q) {
        this.downstream = interfaceC067813q;
        this.scheduler = c13s;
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
