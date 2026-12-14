package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0j2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03650j2<T> extends AtomicReference<InterfaceC067413f> implements AnonymousClass140<T>, InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "MaybeObserveOn$ObserveOnMaybeObserver";
    public static final long serialVersionUID = 8571289934935992137L;
    public final AnonymousClass140<? super T> downstream;
    public Throwable error;
    public final C13s scheduler;
    public T value;

    @Override // kotlin.AnonymousClass140
    public final void onComplete() {
        EnumC04080jn.replace(this, this.scheduler.A02(this));
    }

    @Override // kotlin.AnonymousClass140
    public final void onError(Throwable th) {
        this.error = th;
        EnumC04080jn.replace(this, this.scheduler.A02(this));
    }

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(T t) {
        this.value = t;
        EnumC04080jn.replace(this, this.scheduler.A02(this));
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable th = this.error;
        if (th != null) {
            this.error = null;
            this.downstream.onError(th);
            return;
        }
        T t = this.value;
        if (t == null) {
            this.downstream.onComplete();
        } else {
            this.value = null;
            this.downstream.onSuccess(t);
        }
    }

    public RunnableC03650j2(AnonymousClass140<? super T> anonymousClass140, C13s c13s) {
        this.downstream = anonymousClass140;
        this.scheduler = c13s;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass140
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.setOnce(this, interfaceC067413f)) {
            this.downstream.onSubscribe(this);
        }
    }
}
