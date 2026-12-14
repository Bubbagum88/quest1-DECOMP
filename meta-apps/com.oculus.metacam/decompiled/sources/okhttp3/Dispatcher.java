package okhttp3;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import okhttp3.RealCall;
import okhttp3.internal.Util;

/* loaded from: classes.dex */
public final class Dispatcher {
    public ExecutorService executorService;
    public Runnable idleCallback;
    public int maxRequests = 64;
    public int maxRequestsPerHost = 5;
    public final Deque<RealCall.AsyncCall> readyAsyncCalls = new ArrayDeque();
    public final Deque<RealCall.AsyncCall> runningAsyncCalls = new ArrayDeque();
    public final Deque<RealCall> runningSyncCalls = new ArrayDeque();

    public synchronized void enqueue(RealCall.AsyncCall asyncCall) {
        Deque<RealCall.AsyncCall> deque = this.runningAsyncCalls;
        if (deque.size() < this.maxRequests && runningCallsForHost(asyncCall) < this.maxRequestsPerHost) {
            deque.add(asyncCall);
            executorService().execute(asyncCall);
        } else {
            this.readyAsyncCalls.add(asyncCall);
        }
    }

    public synchronized ExecutorService executorService() {
        ExecutorService executorService;
        executorService = this.executorService;
        if (executorService == null) {
            executorService = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, TimeUnit.SECONDS, new SynchronousQueue(), new Util.AnonymousClass1("OkHttp Dispatcher", false));
            this.executorService = executorService;
        }
        return executorService;
    }

    private <T> void finished(Deque<T> deque, T t, boolean z) {
        int runningCallsCount;
        Runnable runnable;
        synchronized (this) {
            if (deque.remove(t)) {
                if (z) {
                    Deque<RealCall.AsyncCall> deque2 = this.runningAsyncCalls;
                    int size = deque2.size();
                    int i = this.maxRequests;
                    if (size < i) {
                        Deque<RealCall.AsyncCall> deque3 = this.readyAsyncCalls;
                        if (!deque3.isEmpty()) {
                            Iterator<RealCall.AsyncCall> it = deque3.iterator();
                            while (it.hasNext()) {
                                RealCall.AsyncCall next = it.next();
                                if (runningCallsForHost(next) < this.maxRequestsPerHost) {
                                    it.remove();
                                    deque2.add(next);
                                    executorService().execute(next);
                                }
                                if (deque2.size() >= i) {
                                    break;
                                }
                            }
                        }
                    }
                }
                runningCallsCount = runningCallsCount();
                runnable = this.idleCallback;
            } else {
                throw new AssertionError("Call wasn't in-flight!");
            }
        }
        if (runningCallsCount != 0 || runnable == null) {
            return;
        }
        runnable.run();
    }

    public void finished(RealCall.AsyncCall asyncCall) {
        finished(this.runningAsyncCalls, asyncCall, true);
    }

    public synchronized int runningCallsCount() {
        return this.runningAsyncCalls.size() + this.runningSyncCalls.size();
    }

    private int runningCallsForHost(RealCall.AsyncCall asyncCall) {
        Iterator<RealCall.AsyncCall> it = this.runningAsyncCalls.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().host().equals(asyncCall.host())) {
                i++;
            }
        }
        return i;
    }
}
