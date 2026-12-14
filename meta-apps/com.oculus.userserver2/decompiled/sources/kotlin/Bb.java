package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

@CanIgnoreReturnValue
@GwtCompatible
/* loaded from: classes.dex */
public abstract class Bb<V> extends F5 implements Future<V> {
    public boolean cancel(boolean z) {
        return ((C5t) this).A00.cancel(z);
    }

    @Override // java.util.concurrent.Future
    public final V get(long j, TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
        return ((C5t) this).A00.get(j, timeUnit);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return ((C5t) this).A00.isCancelled();
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return ((C5t) this).A00.isDone();
    }

    @Override // java.util.concurrent.Future
    public final V get() throws InterruptedException, ExecutionException {
        return ((C5t) this).A00.get();
    }
}
