package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.lang.ref.WeakReference;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1iu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33571iu<T> implements ListenableFuture<T> {
    public final AbstractC35711mi<T> A00 = new C33601ix(this);
    public final WeakReference<C33581iv<T>> A01;

    public C33571iu(C33581iv<T> c33581iv) {
        this.A01 = new WeakReference<>(c33581iv);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        this.A00.addListener(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        C33581iv<T> c33581iv = this.A01.get();
        boolean zCancel = this.A00.cancel(z);
        if (zCancel && c33581iv != null) {
            c33581iv.A02 = null;
            c33581iv.A00 = null;
            c33581iv.A01.A05(null);
        }
        return zCancel;
    }

    @Override // java.util.concurrent.Future
    public final T get(long j, TimeUnit timeUnit) {
        return this.A00.get(j, timeUnit);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return this.A00.isCancelled();
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return this.A00.isDone();
    }

    public final String toString() {
        return this.A00.toString();
    }

    @Override // java.util.concurrent.Future
    public final T get() {
        return this.A00.get();
    }
}
