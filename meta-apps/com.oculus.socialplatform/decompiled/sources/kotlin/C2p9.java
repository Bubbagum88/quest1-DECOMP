package kotlin;

import androidx.annotation.Nullable;
import java.util.concurrent.Executor;

/* renamed from: X.2p9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2p9 {
    public static final C2p9 A03 = new C2p9(null, null);

    @Nullable
    public C2p9 A00;
    public final Runnable A01;
    public final Executor A02;

    public C2p9(Runnable task, Executor executor) {
        this.A01 = task;
        this.A02 = executor;
    }
}
