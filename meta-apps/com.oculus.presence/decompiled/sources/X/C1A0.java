package X;

import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.1A0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1A0 extends AbstractC021818b {
    public final Thread A0A() {
        if (!(this instanceof RunnableC024919t)) {
            return ((C19R) this).A00;
        }
        RunnableC024919t runnableC024919t = (RunnableC024919t) this;
        Thread thread = RunnableC024919t._thread;
        if (thread == null) {
            synchronized (runnableC024919t) {
                thread = RunnableC024919t._thread;
                if (thread == null) {
                    thread = new Thread(runnableC024919t, "kotlinx.coroutines.DefaultExecutor");
                    RunnableC024919t._thread = thread;
                    thread.setDaemon(true);
                    thread.start();
                }
            }
        }
        return thread;
    }

    public final void A0B(RunnableC025119v runnableC025119v, long j) {
        if (this instanceof RunnableC024919t) {
            throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
        }
        RunnableC024919t.A00.A0D(runnableC025119v, j);
    }
}
