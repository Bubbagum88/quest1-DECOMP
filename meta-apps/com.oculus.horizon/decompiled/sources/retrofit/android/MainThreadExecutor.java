package retrofit.android;

import android.os.Handler;
import java.util.concurrent.Executor;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public final class MainThreadExecutor implements Executor {
    public final Handler handler = C08520qb.A0K();

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        this.handler.post(runnable);
    }
}
