package okhttp3;

import X.AnonymousClass000;
import X.C000200j;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Deque;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import okhttp3.RealCall;
import okhttp3.internal.Util$$ExternalSyntheticLambda1;

/* loaded from: classes2.dex */
public final class Dispatcher {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public ExecutorService executorService;
    public Runnable idleCallback;
    public int maxRequests = 64;
    public int maxRequestsPerHost = 5;
    public final Deque readyAsyncCalls = new ArrayDeque();
    public final Deque runningAsyncCalls = new ArrayDeque();
    public final Deque runningSyncCalls = new ArrayDeque();

    public synchronized void cancelAll() {
        Iterator it = this.readyAsyncCalls.iterator();
        while (it.hasNext()) {
            RealCall.this.cancel();
        }
        Iterator it2 = this.runningAsyncCalls.iterator();
        while (it2.hasNext()) {
            RealCall.this.cancel();
        }
        Iterator it3 = this.runningSyncCalls.iterator();
        while (it3.hasNext()) {
            ((RealCall) it3.next()).cancel();
        }
    }

    public void enqueue(RealCall.AsyncCall asyncCall) {
        RealCall.AsyncCall findExistingCallWithHost;
        synchronized (this) {
            this.readyAsyncCalls.add(asyncCall);
            if (!RealCall.this.forWebSocket && (findExistingCallWithHost = findExistingCallWithHost(asyncCall.host())) != null) {
                asyncCall.reuseCallsPerHostFrom(findExistingCallWithHost);
            }
        }
        promoteAndExecute();
    }

    public synchronized void executed(RealCall realCall) {
        this.runningSyncCalls.add(realCall);
    }

    public synchronized ExecutorService executorService() {
        ExecutorService executorService;
        executorService = this.executorService;
        if (executorService == null) {
            executorService = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, TimeUnit.SECONDS, new SynchronousQueue(), new Util$$ExternalSyntheticLambda1("OkHttp Dispatcher", false));
            this.executorService = executorService;
        }
        return executorService;
    }

    public synchronized int getMaxRequests() {
        return this.maxRequests;
    }

    public synchronized int getMaxRequestsPerHost() {
        return this.maxRequestsPerHost;
    }

    public synchronized List queuedCalls() {
        ArrayList A0i;
        A0i = AnonymousClass000.A0i();
        Iterator it = this.readyAsyncCalls.iterator();
        while (it.hasNext()) {
            A0i.add(RealCall.this);
        }
        return Collections.unmodifiableList(A0i);
    }

    public synchronized int queuedCallsCount() {
        return this.readyAsyncCalls.size();
    }

    public synchronized List runningCalls() {
        ArrayList A0i;
        A0i = AnonymousClass000.A0i();
        A0i.addAll(this.runningSyncCalls);
        Iterator it = this.runningAsyncCalls.iterator();
        while (it.hasNext()) {
            A0i.add(RealCall.this);
        }
        return Collections.unmodifiableList(A0i);
    }

    public synchronized int runningCallsCount() {
        return this.runningAsyncCalls.size() + this.runningSyncCalls.size();
    }

    public synchronized void setIdleCallback(Runnable runnable) {
        this.idleCallback = runnable;
    }

    public void setMaxRequests(int i) {
        if (i < 1) {
            throw AnonymousClass000.A0E(C000200j.A0C("max < 1: ", i));
        }
        synchronized (this) {
            this.maxRequests = i;
        }
        promoteAndExecute();
    }

    public void setMaxRequestsPerHost(int i) {
        if (i < 1) {
            throw AnonymousClass000.A0E(C000200j.A0C("max < 1: ", i));
        }
        synchronized (this) {
            this.maxRequestsPerHost = i;
        }
        promoteAndExecute();
    }

    private RealCall.AsyncCall findExistingCallWithHost(String str) {
        for (RealCall.AsyncCall asyncCall : this.runningAsyncCalls) {
            if (asyncCall.host().equals(str)) {
                return asyncCall;
            }
        }
        for (RealCall.AsyncCall asyncCall2 : this.readyAsyncCalls) {
            if (asyncCall2.host().equals(str)) {
                return asyncCall2;
            }
        }
        return null;
    }

    public void finished(RealCall.AsyncCall asyncCall) {
        asyncCall.callsPerHost.decrementAndGet();
        finished(this.runningAsyncCalls, asyncCall);
    }

    public Dispatcher(ExecutorService executorService) {
        this.executorService = executorService;
    }

    private boolean promoteAndExecute() {
        int i;
        boolean A1R;
        ArrayList A0i = AnonymousClass000.A0i();
        synchronized (this) {
            Iterator it = this.readyAsyncCalls.iterator();
            while (it.hasNext()) {
                RealCall.AsyncCall asyncCall = (RealCall.AsyncCall) it.next();
                if (this.runningAsyncCalls.size() >= this.maxRequests) {
                    break;
                }
                if (asyncCall.callsPerHost.get() < this.maxRequestsPerHost) {
                    it.remove();
                    asyncCall.callsPerHost.incrementAndGet();
                    A0i.add(asyncCall);
                    this.runningAsyncCalls.add(asyncCall);
                }
            }
            A1R = AnonymousClass000.A1R(runningCallsCount());
        }
        int size = A0i.size();
        for (i = 0; i < size; i++) {
            ((RealCall.AsyncCall) A0i.get(i)).executeOn(executorService());
        }
        return A1R;
    }

    public Dispatcher() {
    }

    private void finished(Deque deque, Object obj) {
        Runnable runnable;
        synchronized (this) {
            if (deque.remove(obj)) {
                runnable = this.idleCallback;
            } else {
                throw new AssertionError("Call wasn't in-flight!");
            }
        }
        if (!promoteAndExecute() && runnable != null) {
            runnable.run();
        }
    }

    public void finished(RealCall realCall) {
        finished(this.runningSyncCalls, realCall);
    }
}
