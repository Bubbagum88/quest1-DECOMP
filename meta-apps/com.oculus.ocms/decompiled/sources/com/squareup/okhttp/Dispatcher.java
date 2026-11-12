package com.squareup.okhttp;

import com.squareup.okhttp.Call;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.http.HttpEngine;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

/* loaded from: classes.dex */
public final class Dispatcher {
    public ExecutorService executorService;
    public int maxRequests = 64;
    public int maxRequestsPerHost = 5;
    public final Deque<Call.AsyncCall> readyCalls = new ArrayDeque();
    public final Deque<Call.AsyncCall> runningCalls = new ArrayDeque();
    public final Deque<Call> executedCalls = new ArrayDeque();

    public synchronized void cancel(Object obj) {
        for (Call.AsyncCall asyncCall : this.readyCalls) {
            if (Util.equal(obj, Call.this.originalRequest.tag)) {
                asyncCall.cancel();
            }
        }
        for (Call.AsyncCall asyncCall2 : this.runningCalls) {
            if (Util.equal(obj, Call.this.originalRequest.tag)) {
                Call.this.canceled = true;
                HttpEngine httpEngine = Call.this.engine;
                if (httpEngine != null) {
                    httpEngine.cancel();
                }
            }
        }
        for (Call call : this.executedCalls) {
            if (Util.equal(obj, call.originalRequest.tag)) {
                call.cancel();
            }
        }
    }

    public synchronized void enqueue(Call.AsyncCall asyncCall) {
        if (this.runningCalls.size() >= this.maxRequests || runningCallsForHost(asyncCall) >= this.maxRequestsPerHost) {
            this.readyCalls.add(asyncCall);
        } else {
            this.runningCalls.add(asyncCall);
            getExecutorService().execute(asyncCall);
        }
    }

    public synchronized void executed(Call call) {
        this.executedCalls.add(call);
    }

    public synchronized void finished(Call.AsyncCall asyncCall) {
        if (!this.runningCalls.remove(asyncCall)) {
            throw AnonymousClass000.A0F("AsyncCall wasn't running!");
        }
        promoteCalls();
    }

    public synchronized ExecutorService getExecutorService() {
        ExecutorService threadPoolExecutor;
        threadPoolExecutor = this.executorService;
        if (threadPoolExecutor == null) {
            threadPoolExecutor = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, TimeUnit.SECONDS, new SynchronousQueue(), new Util.AnonymousClass1("OkHttp Dispatcher", false));
            this.executorService = threadPoolExecutor;
        }
        return threadPoolExecutor;
    }

    public synchronized int getMaxRequests() {
        return this.maxRequests;
    }

    public synchronized int getMaxRequestsPerHost() {
        return this.maxRequestsPerHost;
    }

    public synchronized int getQueuedCallCount() {
        return this.readyCalls.size();
    }

    public synchronized int getRunningCallCount() {
        return this.runningCalls.size();
    }

    public synchronized void setMaxRequests(int i) {
        if (i < 1) {
            throw AnonymousClass000.A0G(AnonymousClass008.A05("max < 1: ", i));
        }
        this.maxRequests = i;
        promoteCalls();
    }

    public synchronized void setMaxRequestsPerHost(int i) {
        if (i < 1) {
            throw AnonymousClass000.A0G(AnonymousClass008.A05("max < 1: ", i));
        }
        this.maxRequestsPerHost = i;
        promoteCalls();
    }

    private void promoteCalls() {
        if (this.runningCalls.size() >= this.maxRequests || this.readyCalls.isEmpty()) {
            return;
        }
        Iterator<Call.AsyncCall> it = this.readyCalls.iterator();
        while (it.hasNext()) {
            Call.AsyncCall next = it.next();
            if (runningCallsForHost(next) < this.maxRequestsPerHost) {
                it.remove();
                this.runningCalls.add(next);
                getExecutorService().execute(next);
            }
            if (this.runningCalls.size() >= this.maxRequests) {
                return;
            }
        }
    }

    private int runningCallsForHost(Call.AsyncCall asyncCall) {
        Iterator<Call.AsyncCall> it = this.runningCalls.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().host().equals(asyncCall.host())) {
                i++;
            }
        }
        return i;
    }

    public Dispatcher(ExecutorService executorService) {
        this.executorService = executorService;
    }

    public Dispatcher() {
    }

    public synchronized void finished(Call call) {
        if (!this.executedCalls.remove(call)) {
            throw AnonymousClass000.A0F("Call wasn't in-flight!");
        }
    }
}
