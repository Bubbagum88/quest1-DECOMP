package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03770jE extends AtomicReference<InterfaceC067413f> implements AnonymousClass145, InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "CompletableObserveOn$ObserveOnCompletableObserver";
    public static final long serialVersionUID = 8571289934935992137L;
    public final AnonymousClass145 downstream;
    public Throwable error;
    public final C13s scheduler;

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        EnumC04080jn.replace(this, this.scheduler.A02(this));
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        this.error = th;
        EnumC04080jn.replace(this, this.scheduler.A02(this));
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable th = this.error;
        if (th == null) {
            this.downstream.onComplete();
        } else {
            this.error = null;
            this.downstream.onError(th);
        }
    }

    public RunnableC03770jE(AnonymousClass145 anonymousClass145, C13s c13s) {
        this.downstream = anonymousClass145;
        this.scheduler = c13s;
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
