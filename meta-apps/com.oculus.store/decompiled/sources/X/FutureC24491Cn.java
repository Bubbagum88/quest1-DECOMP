package X;

import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.1Cn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class FutureC24491Cn<T> implements Future<T> {
    public Exception A00;
    public T A01;
    public final CountDownLatch A02 = new CountDownLatch(1);

    @Override // java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.concurrent.Future
    public final T get(long j, TimeUnit timeUnit) throws ExecutionException, TimeoutException {
        C12060fs.A0P(timeUnit, 1);
        if (!this.A02.await(j, timeUnit)) {
            throw new TimeoutException("Timed out waiting for result");
        }
        Exception exc = this.A00;
        if (exc == null) {
            return this.A01;
        }
        throw new ExecutionException(exc);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return false;
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return AnonymousClass000.A1U((this.A02.getCount() > 0L ? 1 : (this.A02.getCount() == 0L ? 0 : -1)));
    }

    @Override // java.util.concurrent.Future
    public final T get() throws ExecutionException, InterruptedException {
        this.A02.await();
        Exception exc = this.A00;
        if (exc == null) {
            return this.A01;
        }
        throw new ExecutionException(exc);
    }
}
