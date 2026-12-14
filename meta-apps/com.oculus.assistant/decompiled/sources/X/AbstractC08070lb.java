package X;

import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.0lb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC08070lb extends C0kW {
    public final Thread A0B() {
        if (!(this instanceof RunnableC08030lU)) {
            return ((C08300ly) this).A00;
        }
        RunnableC08030lU runnableC08030lU = (RunnableC08030lU) this;
        Thread thread = RunnableC08030lU._thread;
        if (thread == null) {
            synchronized (runnableC08030lU) {
                thread = RunnableC08030lU._thread;
                if (thread == null) {
                    thread = new Thread(runnableC08030lU, "kotlinx.coroutines.DefaultExecutor");
                    RunnableC08030lU._thread = thread;
                    thread.setDaemon(true);
                    thread.start();
                }
            }
        }
        return thread;
    }

    public final void A0C(C0lW c0lW, long j) {
        if (this instanceof RunnableC08030lU) {
            throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
        }
        RunnableC08030lU.A00.A0E(c0lW, j);
    }
}
