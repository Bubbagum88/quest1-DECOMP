package X;

import androidx.work.multiprocess.IWorkManagerImplCallback;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;

/* renamed from: X.1RS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1RS {
    public final IWorkManagerImplCallback A00;
    public final ListenableFuture A01;
    public final Executor A02;

    public abstract byte[] A00(Object obj);

    public C1RS(IWorkManagerImplCallback iWorkManagerImplCallback, ListenableFuture listenableFuture, Executor executor) {
        this.A02 = executor;
        this.A00 = iWorkManagerImplCallback;
        this.A01 = listenableFuture;
    }
}
