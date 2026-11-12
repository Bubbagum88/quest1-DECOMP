package kotlin;

import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Zq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05781Zq implements InterfaceC05221Tn {
    public final C1fA A01;
    public final Handler A00 = C04780kz.A0E();
    public final Executor A02 = new Executor() { // from class: X.1iV
        @Override // java.util.concurrent.Executor
        public final void execute(@NonNull Runnable runnable) {
            this.A00.A00.post(runnable);
        }
    };

    public static void A00(Runnable runnable, Object obj) {
        ((C05781Zq) obj).A01.execute(runnable);
    }

    public C05781Zq(@NonNull Executor executor) {
        this.A01 = new C1fA(executor);
    }
}
