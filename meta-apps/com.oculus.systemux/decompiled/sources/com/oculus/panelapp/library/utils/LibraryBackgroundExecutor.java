package com.oculus.panelapp.library.utils;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.concurrent.Future;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryBackgroundExecutor<T> {
    private static final String TAG = LoggingUtil.tag(LibraryBackgroundExecutor.class);

    @Nullable
    private Future<?> mBackgroundFuture;
    private final BackgroundRunnable<T> mBackgroundRunnable;
    private final String mDescription;
    private final ForegroundRunnable<T> mForegroundRunnable;
    private final LifecycleOwner mOwner;
    private boolean mIsCancelled = false;
    private boolean mIsUICompleted = false;
    private boolean mIsExecuting = false;
    private long mStartTime = 0;
    private long mEndTime = 0;

    public interface BackgroundRunnable<T> {
        @Nullable
        T execute();
    }

    public interface ForegroundRunnable<T> {
        void execute(@Nullable T t);
    }

    public interface OnCompleteCallback {
        void onComplete();
    }

    public LibraryBackgroundExecutor(LifecycleOwner lifecycleOwner, BackgroundRunnable<T> backgroundRunnable, ForegroundRunnable<T> foregroundRunnable, String str) {
        this.mOwner = lifecycleOwner;
        this.mBackgroundRunnable = backgroundRunnable;
        this.mForegroundRunnable = foregroundRunnable;
        this.mDescription = str;
    }

    public LibraryBackgroundExecutor<T> execute() {
        return execute(null);
    }

    public LibraryBackgroundExecutor<T> execute(@Nullable final OnCompleteCallback onCompleteCallback) {
        if (!this.mIsExecuting && !this.mIsCancelled) {
            this.mIsExecuting = true;
            this.mStartTime = System.currentTimeMillis();
            Log.d(TAG, "Starting execution: " + this.mDescription);
            this.mBackgroundFuture = BackgroundThreadExecutor.getInstance().submit(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryBackgroundExecutor$F_9tU5-qVO_L6WJ_l1XcsXOOwuU
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$execute$1$LibraryBackgroundExecutor(onCompleteCallback);
                }
            });
        }
        return this;
    }

    public /* synthetic */ void lambda$execute$1$LibraryBackgroundExecutor(final OnCompleteCallback onCompleteCallback) {
        final T tExecute = this.mBackgroundRunnable.execute();
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryBackgroundExecutor$h-e01oklu03w4BbIOWuUeCZfD98
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$execute$0$LibraryBackgroundExecutor(tExecute, onCompleteCallback);
            }
        });
    }

    public /* synthetic */ void lambda$execute$0$LibraryBackgroundExecutor(Object obj, OnCompleteCallback onCompleteCallback) {
        try {
            this.mForegroundRunnable.execute(obj);
        } finally {
            this.mIsUICompleted = true;
            this.mIsExecuting = false;
            this.mEndTime = System.currentTimeMillis();
            Log.d(TAG, "Execution Completed: " + this.mDescription + " in " + getElapsedTime() + " ms");
            if (onCompleteCallback != null) {
                onCompleteCallback.onComplete();
            }
        }
    }

    public long getElapsedTime() {
        if (!this.mIsExecuting && !this.mIsUICompleted) {
            return 0L;
        }
        long jCurrentTimeMillis = this.mEndTime;
        if (jCurrentTimeMillis == 0) {
            jCurrentTimeMillis = System.currentTimeMillis();
        }
        return jCurrentTimeMillis - this.mStartTime;
    }

    public boolean isExecuting() {
        return this.mIsExecuting;
    }

    public boolean isDone() {
        return this.mIsUICompleted;
    }

    public boolean cancel() {
        if (this.mIsCancelled) {
            return true;
        }
        Future<?> future = this.mBackgroundFuture;
        if (future != null) {
            this.mIsCancelled = future.cancel(true);
            return this.mIsCancelled;
        }
        this.mIsCancelled = true;
        return true;
    }
}
