package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.common.executors.ExecutionList;
import java.util.Queue;
import java.util.concurrent.Callable;
import java.util.concurrent.FutureTask;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2X5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2X5<V> extends FutureTask<V> implements C2XH<V> {
    public final C2XF A00;

    @Override // java.util.concurrent.FutureTask
    public final void done() {
        C2XF c2xf = this.A00;
        Queue<ExecutionList.RunnableExecutorPair> queue = c2xf.A01;
        synchronized (queue) {
            if (c2xf.A00) {
                return;
            }
            c2xf.A00 = true;
            if (queue.isEmpty()) {
                return;
            }
            queue.poll();
            throw AnonymousClass001.A0O("execute");
        }
    }

    public C2X5(Runnable runnable, @Nullable V v) {
        super(runnable, v);
        this.A00 = new C2XF();
    }

    public C2X5(Callable<V> callable) {
        super(callable);
        this.A00 = new C2XF();
    }
}
