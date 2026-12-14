package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0im, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03500im<T> extends AtomicReference<InterfaceC067413f> implements Runnable, InterfaceC067413f {
    public static final String __redex_internal_original_name = "ObservableDebounceTimed$DebounceEmitter";
    public static final long serialVersionUID = 6812032969491025141L;
    public final long idx;
    public final AtomicBoolean once = new AtomicBoolean();
    public final C03490il<T> parent;
    public final T value;

    @Override // java.lang.Runnable
    public final void run() {
        if (this.once.compareAndSet(false, true)) {
            C03490il<T> c03490il = this.parent;
            long j = this.idx;
            T t = this.value;
            if (j == c03490il.A06) {
                c03490il.A05.onNext(t);
                EnumC04080jn.dispose(this);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;JLX/0il<TT;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public RunnableC03500im(C03490il c03490il, Object obj, long j) {
        this.value = obj;
        this.idx = j;
        this.parent = c03490il;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }
}
