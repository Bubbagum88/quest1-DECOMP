package X;

import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0dM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0dM extends AbstractC01950zL implements Future {
    public boolean cancel(boolean z) {
        return ((C0JF) this).A00.cancel(z);
    }

    @Override // java.util.concurrent.Future
    public final Object get(long j, TimeUnit timeUnit) {
        return ((C0JF) this).A00.get(j, timeUnit);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return ((C0JF) this).A00.isCancelled();
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return ((C0JF) this).A00.isDone();
    }

    @Override // java.util.concurrent.Future
    public final Object get() {
        return ((C0JF) this).A00.get();
    }
}
