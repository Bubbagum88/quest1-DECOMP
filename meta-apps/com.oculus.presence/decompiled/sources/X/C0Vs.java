package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;

/* renamed from: X.0Vs, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Vs extends C0dM implements ListenableFuture {
    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        ((C0JF) this).A00.addListener(runnable, executor);
    }
}
