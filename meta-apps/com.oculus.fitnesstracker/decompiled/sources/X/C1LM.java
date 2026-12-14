package X;

import com.facebook.catalyst.modules.storage.AsyncStorageModule;
import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.1LM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LM implements Executor {
    public Runnable A00;
    public final ArrayDeque A01 = new ArrayDeque();
    public final Executor A02;
    public final /* synthetic */ AsyncStorageModule A03;

    public final synchronized void A00() {
        Runnable runnable = (Runnable) this.A01.poll();
        this.A00 = runnable;
        if (runnable != null) {
            this.A02.execute(runnable);
        }
    }

    @Override // java.util.concurrent.Executor
    public final synchronized void execute(final Runnable runnable) {
        this.A01.offer(new Runnable() { // from class: X.1LN
            public static final String __redex_internal_original_name = "AsyncStorageModule$SerialExecutor$1";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    runnable.run();
                } finally {
                    C1LM.this.A00();
                }
            }
        });
        if (this.A00 == null) {
            A00();
        }
    }

    public C1LM(AsyncStorageModule asyncStorageModule, Executor executor) {
        this.A03 = asyncStorageModule;
        this.A02 = executor;
    }
}
