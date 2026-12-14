package kotlin;

import android.annotation.TargetApi;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@TargetApi(9)
/* renamed from: X.2XA, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2XA<V> extends C2X7<V> implements RunnableFuture<V> {
    public static final String __redex_internal_original_name = "WakingExecutorService$ListenableScheduledRunnableFuture";
    public final /* synthetic */ C2XB A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C2XA(C2XB c2xb, Runnable runnable, V v) {
        super(c2xb, runnable, v);
        this.A00 = c2xb;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2XA(C2XB c2xb, Callable<V> callable) {
        super(c2xb, callable);
        this.A00 = c2xb;
    }
}
