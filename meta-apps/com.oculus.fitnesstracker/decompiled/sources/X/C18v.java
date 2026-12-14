package X;

import android.os.Handler;
import java.util.concurrent.Executor;

/* renamed from: X.18v, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18v implements C0yM {
    public final C18t A01;
    public final Handler A00 = AnonymousClass001.A05();
    public final Executor A02 = new Executor() { // from class: X.18u
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable command) {
            C18v.this.A00.post(command);
        }
    };

    public C18v(Executor backgroundExecutor) {
        this.A01 = new C18t(backgroundExecutor);
    }
}
