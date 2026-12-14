package kotlin;

import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC03290iP<T> extends AtomicReference<T> implements InterfaceC068013t<T>, InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "ObservableSampleTimed$SampleTimedObserver";
    public static final long serialVersionUID = -3517602651313910099L;
    public final InterfaceC068013t<? super T> downstream;
    public final C13s scheduler;
    public final TimeUnit unit;
    public InterfaceC067413f upstream;
    public final AtomicReference<InterfaceC067413f> timer = new AtomicReference<>();
    public final long period = 1;

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            this.downstream.onSubscribe(this);
            C13s c13s = this.scheduler;
            long j = this.period;
            EnumC04080jn.replace(this.timer, c13s.A04(this, this.unit, j, j));
        }
    }

    public AbstractRunnableC03290iP(InterfaceC068013t interfaceC068013t, C13s c13s, TimeUnit timeUnit) {
        this.downstream = interfaceC068013t;
        this.unit = timeUnit;
        this.scheduler = c13s;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this.timer);
        this.upstream.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        EnumC04080jn.dispose(this.timer);
        this.downstream.onComplete();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        EnumC04080jn.dispose(this.timer);
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        lazySet(t);
    }
}
