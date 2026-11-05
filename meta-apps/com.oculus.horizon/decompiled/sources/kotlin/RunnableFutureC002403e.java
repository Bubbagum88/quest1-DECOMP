package kotlin;

import android.annotation.TargetApi;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@TargetApi(9)
/* renamed from: X.03e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class RunnableFutureC002403e<V> extends C05y<V> implements RunnableFuture<V> {
    public static final String __redex_internal_original_name = "WakingExecutorService$ListenableScheduledRunnableFuture";
    public final /* synthetic */ ExecutorServiceC005505x A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RunnableFutureC002403e(ExecutorServiceC005505x executorServiceC005505x, Callable<V> callable) {
        super(executorServiceC005505x, callable);
        this.A00 = executorServiceC005505x;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public RunnableFutureC002403e(ExecutorServiceC005505x executorServiceC005505x, Runnable runnable, V v) {
        super(executorServiceC005505x, runnable, v);
        this.A00 = executorServiceC005505x;
    }
}
