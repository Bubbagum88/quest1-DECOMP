package kotlin;

import android.annotation.TargetApi;
import android.os.Handler;
import java.util.concurrent.Callable;
import java.util.concurrent.RunnableFuture;

@TargetApi(9)
/* renamed from: X.2X3, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2X3<V> extends C2X6<V> implements RunnableFuture<V> {
    public static final String __redex_internal_original_name = "HandlerExecutorServiceImpl$ListenableScheduledRunnableFuture";

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Handler;Ljava/lang/Runnable;TV;)V */
    public C2X3(Handler handler, Object obj, Runnable runnable) {
        super(handler, obj, runnable);
    }

    public C2X3(Handler handler, Callable<V> callable) {
        super(handler, callable);
    }
}
