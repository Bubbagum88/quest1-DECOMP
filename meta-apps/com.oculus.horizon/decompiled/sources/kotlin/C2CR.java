package kotlin;

import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2CR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2CR implements C2Eo {
    public final ExecutorC10572Cf A01;
    public final Handler A00 = C08520qb.A0K();
    public final Executor A02 = new Executor() { // from class: X.2DR
        @Override // java.util.concurrent.Executor
        public final void execute(@NonNull Runnable runnable) {
            this.A00.A00.post(runnable);
        }
    };

    public static void A00(Runnable runnable, Object obj) {
        ((C2CR) obj).A01.execute(runnable);
    }

    public C2CR(@NonNull Executor executor) {
        this.A01 = new ExecutorC10572Cf(executor);
    }
}
