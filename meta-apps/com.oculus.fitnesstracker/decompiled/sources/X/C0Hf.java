package X;

import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0Hf, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Hf extends AbstractC03780Yj implements Future {
    public boolean cancel(boolean z) {
        return ((C001201s) this).A00.cancel(z);
    }

    @Override // java.util.concurrent.Future
    public final Object get(long j, TimeUnit timeUnit) {
        return ((C001201s) this).A00.get(j, timeUnit);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return ((C001201s) this).A00.isCancelled();
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return ((C001201s) this).A00.isDone();
    }

    @Override // java.util.concurrent.Future
    public final Object get() {
        return ((C001201s) this).A00.get();
    }
}
