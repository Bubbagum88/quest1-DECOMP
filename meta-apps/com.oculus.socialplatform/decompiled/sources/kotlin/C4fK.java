package kotlin;

import androidx.annotation.NonNull;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.4fK, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4fK<TResult> implements InterfaceC17734ft<TResult> {

    @GuardedBy("mLock")
    @Nullable
    public InterfaceC17554fb<TResult> A00;
    public final Object A01 = new Object();
    public final Executor A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Executor;LX/4fb<TTResult;>;)V */
    public C4fK(@NonNull InterfaceC17554fb interfaceC17554fb, @NonNull Executor executor) {
        this.A02 = executor;
        this.A00 = interfaceC17554fb;
    }
}
