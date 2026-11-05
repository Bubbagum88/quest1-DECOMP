package com.facebook.internal;

import com.facebook.FacebookSdk;
import java.util.concurrent.Callable;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.FutureTask;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class LockOnGetVariable<T> {
    public CountDownLatch initLatch;
    public T value;

    private void waitOnInit() throws InterruptedException {
        CountDownLatch countDownLatch = this.initLatch;
        if (countDownLatch == null) {
            return;
        }
        try {
            countDownLatch.await();
        } catch (InterruptedException unused) {
        }
    }

    public LockOnGetVariable(final Callable<T> callable) {
        this.initLatch = C08530qc.A0s();
        FacebookSdk.getExecutor().execute(new FutureTask(new Callable<Void>() { // from class: com.facebook.internal.LockOnGetVariable.1
            @Override // java.util.concurrent.Callable
            public Void call() throws Exception {
                try {
                    LockOnGetVariable.this.value = (T) callable.call();
                    LockOnGetVariable.this.initLatch.countDown();
                    return null;
                } catch (Throwable th) {
                    LockOnGetVariable.this.initLatch.countDown();
                    throw th;
                }
            }
        }));
    }

    public T getValue() throws InterruptedException {
        waitOnInit();
        return this.value;
    }

    public LockOnGetVariable(T t) {
        this.value = t;
    }
}
