package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04120jr<T> extends AtomicReference<T> implements InterfaceC067413f {
    public static final long serialVersionUID = 6537757548749041217L;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        T andSet;
        if (get() == null || (andSet = getAndSet(null)) == null) {
            return;
        }
        ((Runnable) andSet).run();
    }

    public AbstractC04120jr(T t) {
        super(t);
    }
}
