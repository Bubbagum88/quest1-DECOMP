package kotlin;

import io.reactivex.annotations.Nullable;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.04y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC003804y<T> extends AtomicInteger implements C0Dl<T>, Runnable {
    public static final String __redex_internal_original_name = "ObservableScalarXMap$ScalarDisposable";
    public static final long serialVersionUID = 3880992722410194083L;
    public final InterfaceC068013t<? super T> observer;
    public final T value;

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        lazySet(3);
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        set(3);
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        if ((i & 1) == 0) {
            return 0;
        }
        lazySet(1);
        return 1;
    }

    @Override // kotlin.AnonymousClass139
    public final boolean offer(T t) {
        throw new UnsupportedOperationException("Should not be called!");
    }

    public RunnableC003804y(InterfaceC068013t<? super T> interfaceC068013t, T t) {
        this.observer = interfaceC068013t;
        this.value = t;
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return get() != 1;
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() throws Exception {
        if (get() != 1) {
            return null;
        }
        lazySet(3);
        return this.value;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (get() == 0 && compareAndSet(0, 2)) {
            this.observer.onNext(this.value);
            if (get() == 2) {
                lazySet(3);
                this.observer.onComplete();
            }
        }
    }
}
