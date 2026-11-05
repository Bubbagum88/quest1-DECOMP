package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.RejectedExecutionException;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b \u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0014J\b\u0010\r\u001a\u00020\bH\u0004R\u0012\u0010\u0003\u001a\u00020\u0004X¤\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lkotlinx/coroutines/EventLoopImplPlatform;", "Lkotlinx/coroutines/EventLoop;", "()V", "thread", "Ljava/lang/Thread;", "getThread", "()Ljava/lang/Thread;", "reschedule", "", "now", "", "delayedTask", "Lkotlinx/coroutines/EventLoopImplBase$DelayedTask;", "unpark", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.27D, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C27D extends AbstractC099326q {
    @NotNull
    public final Thread A0A() {
        if (!(this instanceof RunnableC099726u)) {
            return ((C102528j) this).A00;
        }
        RunnableC099726u runnableC099726u = (RunnableC099726u) this;
        Thread thread = RunnableC099726u._thread;
        if (thread == null) {
            synchronized (runnableC099726u) {
                thread = RunnableC099726u._thread;
                if (thread == null) {
                    thread = new Thread(runnableC099726u, "kotlinx.coroutines.DefaultExecutor");
                    RunnableC099726u._thread = thread;
                    thread.setDaemon(true);
                    thread.start();
                }
            }
        }
        return thread;
    }

    public final void A0B(AbstractRunnableC100226z abstractRunnableC100226z, @NotNull long j) {
        if (this instanceof RunnableC099726u) {
            throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
        }
        RunnableC099726u.A00.A0D(abstractRunnableC100226z, j);
    }
}
