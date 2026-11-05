package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.common.executors.ExecutionList;
import java.util.Queue;
import java.util.concurrent.Callable;
import java.util.concurrent.FutureTask;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0X8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0X8<V> extends FutureTask<V> implements InterfaceFutureC07950pX<V> {
    public final C0p7 A00;

    @Override // java.util.concurrent.FutureTask
    public final void done() {
        C0p7 c0p7 = this.A00;
        Queue<ExecutionList.RunnableExecutorPair> queue = c0p7.A01;
        synchronized (queue) {
            if (c0p7.A00) {
                return;
            }
            c0p7.A00 = true;
            if (queue.isEmpty()) {
                return;
            }
            queue.poll();
            throw AnonymousClass000.A0K("execute");
        }
    }

    public C0X8(Callable<V> callable) {
        super(callable);
        this.A00 = new C0p7();
    }

    public C0X8(Runnable runnable, @Nullable V v) {
        super(runnable, v);
        this.A00 = new C0p7();
    }
}
