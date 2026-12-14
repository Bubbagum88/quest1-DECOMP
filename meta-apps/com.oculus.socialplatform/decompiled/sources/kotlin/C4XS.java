package kotlin;

import android.os.Handler;
import android.os.Looper;
import androidx.annotation.NonNull;
import java.util.concurrent.Executor;

/* renamed from: X.4XS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4XS {

    @NonNull
    public static final Executor A00 = new Executor() { // from class: X.4XR
        public final Handler A00 = new C4XQ(Looper.getMainLooper());

        @Override // java.util.concurrent.Executor
        public final void execute(@NonNull Runnable runnable) {
            this.A00.post(runnable);
        }
    };
}
