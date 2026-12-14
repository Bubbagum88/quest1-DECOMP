package com.oculus.appsafety.removal;

import java.util.concurrent.CompletableFuture;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public abstract class InterruptibleTask<T> {
    private final AtomicBoolean cancelled = new AtomicBoolean();
    private CompletableFuture<T> taskFuture;

    protected abstract CompletableFuture<T> createTaskFuture();

    protected void onStop() {
    }

    public synchronized void stop() {
        if (!this.cancelled.getAndSet(true)) {
            CompletableFuture<T> completableFuture = this.taskFuture;
            if (completableFuture != null && !completableFuture.isDone()) {
                completableFuture.cancel(true);
            }
            onStop();
        }
    }

    public synchronized CompletableFuture<T> startTask() {
        if (!this.cancelled.get() && this.taskFuture == null) {
            this.taskFuture = createTaskFuture();
        }
        return this.taskFuture;
    }

    protected Boolean isCancelled() {
        return Boolean.valueOf(this.cancelled.get());
    }
}
