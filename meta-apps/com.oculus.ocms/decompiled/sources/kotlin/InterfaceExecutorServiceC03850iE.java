package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;

@GwtIncompatible
/* renamed from: X.0iE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceExecutorServiceC03850iE extends ExecutorService {
    <T> ListenableFuture<T> A6Y(Callable<T> callable);
}
