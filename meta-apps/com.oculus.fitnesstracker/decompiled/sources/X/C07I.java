package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;

/* renamed from: X.07I, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07I extends C0Hf implements ListenableFuture {
    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        ((C001201s) this).A00.addListener(runnable, executor);
    }
}
