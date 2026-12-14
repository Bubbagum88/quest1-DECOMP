package kotlin;

import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2nj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11172nj implements InterfaceC11562pY {
    public final C2o7 A01;
    public final Handler A00 = C1Gc.A0K();
    public final Executor A02 = new Executor() { // from class: X.2oP
        @Override // java.util.concurrent.Executor
        public final void execute(@NonNull Runnable command) {
            C11172nj.this.A00.post(command);
        }
    };

    public static void A00(Runnable runnable, Object obj) {
        ((C11172nj) obj).A01.execute(runnable);
    }

    public C11172nj(@NonNull Executor backgroundExecutor) {
        this.A01 = new C2o7(backgroundExecutor);
    }
}
