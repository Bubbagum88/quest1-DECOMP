package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0Hi, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0Hi extends ExecutorService {
    ListenableFuture A6M(Runnable runnable);

    ListenableFuture A6N(Callable callable);
}
