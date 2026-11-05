package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0X9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0X9<V> extends C0p9 implements Future<V> {
    public abstract Future<V> A01();

    public boolean cancel(boolean z) {
        return A01().cancel(z);
    }

    public V get(long j, TimeUnit timeUnit) throws ExecutionException, InterruptedException, TimeoutException {
        return A01().get(j, timeUnit);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return A01().isCancelled();
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return A01().isDone();
    }

    public V get() throws ExecutionException, InterruptedException {
        return A01().get();
    }
}
