package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.Executor;

@CanIgnoreReturnValue
@GwtCompatible
/* renamed from: X.077, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass077<V> extends AbstractFutureC01960Kv<V> implements ListenableFuture<V> {
    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        ((AnonymousClass054) this).A00.addListener(runnable, executor);
    }
}
