package kotlin;

import android.annotation.TargetApi;
import android.os.Handler;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@TargetApi(9)
/* renamed from: X.03g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class RunnableFutureC002603g<V> extends C05z<V> implements RunnableFuture<V> {
    public static final String __redex_internal_original_name = "HandlerExecutorServiceImpl$ListenableScheduledRunnableFuture";

    public RunnableFutureC002603g(Handler handler, Callable<V> callable) {
        super(handler, callable);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Handler;Ljava/lang/Runnable;TV;)V */
    public RunnableFutureC002603g(Handler handler, Object obj, Runnable runnable) {
        super(handler, obj, runnable);
    }
}
