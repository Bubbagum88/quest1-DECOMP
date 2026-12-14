package com.oculus.websafety.utils;

import android.util.Log;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public abstract class UpdaterJobServiceBase {
    private CompletableFuture<Void> mCompletableTask;
    private AtomicBoolean mStopped = new AtomicBoolean();
    private static final String TAG = "UpdaterJobServiceBase";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    protected abstract void doUpdate() throws Exception;

    protected abstract String getUpdaterName();

    protected abstract boolean isEnabled();

    protected abstract void logDatabaseUpdateEvent(long j, Throwable th);

    protected abstract void logFailedEvent(Throwable th);

    protected abstract void logStoppedEvent();

    public boolean onStartJob(final Consumer<Boolean> consumer) {
        if (!isEnabled()) {
            if (DEBUG) {
                Log.d(TAG, String.format("%s: GK not enabled.", getUpdaterName()));
            }
            return DEBUG;
        }
        if (DEBUG) {
            Log.d(TAG, String.format("Starting %s update process", getUpdaterName()));
        }
        this.mCompletableTask = CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.websafety.utils.-$$Lambda$UpdaterJobServiceBase$-HyLw-Bna9F0HStUCUI-fzsGD_0
            @Override // java.util.function.Supplier
            public final Object get() {
                return UpdaterJobServiceBase.this.lambda$onStartJob$0$UpdaterJobServiceBase();
            }
        }).thenAcceptAsync(new Consumer() { // from class: com.oculus.websafety.utils.-$$Lambda$UpdaterJobServiceBase$7ASgyqgaTJt16ogJ6c0b5gFWNRE
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                UpdaterJobServiceBase.this.lambda$onStartJob$1$UpdaterJobServiceBase(consumer, (Boolean) obj);
            }
        }).exceptionally(new Function() { // from class: com.oculus.websafety.utils.-$$Lambda$UpdaterJobServiceBase$Kprxy3Ob8pf1Vq05Mzvr6KupyZg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return UpdaterJobServiceBase.this.lambda$onStartJob$2$UpdaterJobServiceBase(consumer, (Throwable) obj);
            }
        });
        return true;
    }

    public /* synthetic */ Boolean lambda$onStartJob$0$UpdaterJobServiceBase() {
        if (this.mStopped.get()) {
            return Boolean.valueOf(DEBUG);
        }
        doUpdateInternal();
        return true;
    }

    public /* synthetic */ void lambda$onStartJob$1$UpdaterJobServiceBase(Consumer consumer, Boolean bool) {
        consumer.accept(Boolean.valueOf(!bool.booleanValue()));
        if (DEBUG) {
            String str = TAG;
            Object[] objArr = new Object[2];
            objArr[0] = getUpdaterName();
            objArr[1] = bool.booleanValue() ? "successfully" : "unsuccessfully. Rescheduling";
            Log.d(str, String.format("%s: Job finished %s", objArr));
        }
    }

    public /* synthetic */ Void lambda$onStartJob$2$UpdaterJobServiceBase(Consumer consumer, Throwable th) {
        if (DEBUG) {
            Log.e(TAG, String.format("%s: Failed to finish job", getUpdaterName()), th);
        }
        consumer.accept(Boolean.valueOf(DEBUG));
        logFailedEvent(th);
        return null;
    }

    public boolean onStopJob() {
        if (DEBUG) {
            Log.d(TAG, String.format("%s: Stop job", getUpdaterName()));
        }
        if (!this.mCompletableTask.isDone()) {
            this.mCompletableTask.cancel(true);
            this.mStopped.set(true);
            if (DEBUG) {
                Log.d(TAG, String.format("Update of %s has been cancelled", getUpdaterName()));
            }
            logStoppedEvent();
            return true;
        }
        if (DEBUG) {
            Log.d(TAG, String.format("Update of %s has been already finished", getUpdaterName()));
        }
        return DEBUG;
    }

    public void setStopped(boolean z) {
        this.mStopped.set(z);
    }

    public void waitForUpdateToComplete() {
        CompletableFuture<Void> completableFuture = this.mCompletableTask;
        if (completableFuture == null || completableFuture.isDone() || this.mCompletableTask.isCancelled()) {
            return;
        }
        try {
            this.mCompletableTask.join();
        } catch (Throwable th) {
            if (DEBUG) {
                Log.d(TAG, "waitForUpdateToComplete threw", th);
            }
        }
    }

    private void doUpdateInternal() throws CompletionException {
        if (DEBUG) {
            Log.d(TAG, String.format("%s: ThreatList update service started", getUpdaterName()));
        }
        long nanoTime = System.nanoTime();
        try {
            try {
                doUpdate();
                logDatabaseUpdateEvent(System.nanoTime() - nanoTime, null);
                if (DEBUG) {
                    Log.d(TAG, String.format("%s: ThreatList update Done", getUpdaterName()));
                }
            } catch (Exception e) {
                String format = String.format("%s: ThreatList update - something went wrong " + e.toString(), getUpdaterName());
                if (DEBUG) {
                    Log.d(TAG, format);
                }
                throw new CompletionException(format, e);
            }
        } catch (Throwable th) {
            logDatabaseUpdateEvent(System.nanoTime() - nanoTime, null);
            throw th;
        }
    }
}
