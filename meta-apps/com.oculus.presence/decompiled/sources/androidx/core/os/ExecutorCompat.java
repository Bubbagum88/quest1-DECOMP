package androidx.core.os;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.os.Handler;
import androidx.core.util.Preconditions;
import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* loaded from: classes.dex */
public final class ExecutorCompat {

    public class HandlerExecutor implements Executor {
        public final Handler mHandler;

        @Override // java.util.concurrent.Executor
        public void execute(Runnable runnable) {
            Handler handler = this.mHandler;
            Preconditions.checkNotNull(runnable);
            if (handler.post(runnable)) {
                return;
            }
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(this.mHandler);
            throw new RejectedExecutionException(AnonymousClass000.A0k(" is shutting down", A0z));
        }

        public HandlerExecutor(Handler handler) {
            Preconditions.checkNotNull(handler);
            this.mHandler = handler;
        }
    }

    public static Executor create(Handler handler) {
        return new HandlerExecutor(handler);
    }
}
