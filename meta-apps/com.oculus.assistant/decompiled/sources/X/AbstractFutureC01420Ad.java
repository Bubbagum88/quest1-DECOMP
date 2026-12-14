package X;

import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0Ad, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractFutureC01420Ad extends C06E implements Future {
    public boolean cancel(boolean z) {
        return ((C01M) this).A00.cancel(z);
    }

    @Override // java.util.concurrent.Future
    public final Object get(long j, TimeUnit timeUnit) {
        return ((C01M) this).A00.get(j, timeUnit);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return ((C01M) this).A00.isCancelled();
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return ((C01M) this).A00.isDone();
    }

    @Override // java.util.concurrent.Future
    public final Object get() {
        return ((C01M) this).A00.get();
    }
}
