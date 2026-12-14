package androidx.loader.content;

import X.AnonymousClass000;
import android.content.Context;
import android.os.AsyncTask;
import android.os.Handler;
import android.os.SystemClock;
import android.text.format.DateUtils;
import androidx.core.os.OperationCanceledException;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public abstract class AsyncTaskLoader extends Loader {
    public static final boolean DEBUG = false;
    public static final String TAG = "AsyncTaskLoader";
    public volatile LoadTask mCancellingTask;
    public Executor mExecutor;
    public Handler mHandler;
    public long mLastLoadCompleteTime;
    public volatile LoadTask mTask;
    public long mUpdateThrottle;

    public final class LoadTask extends ModernAsyncTask implements Runnable {
        public boolean waiting;

        @Override // java.lang.Runnable
        public void run() {
            this.waiting = false;
            AsyncTaskLoader.this.executePendingTask();
        }

        public LoadTask() {
        }

        @Override // androidx.loader.content.ModernAsyncTask
        public Object doInBackground() {
            try {
                return ((CursorLoader) AsyncTaskLoader.this).loadInBackground();
            } catch (OperationCanceledException e) {
                if (this.mCancelled.get()) {
                    return null;
                }
                throw e;
            }
        }

        @Override // androidx.loader.content.ModernAsyncTask
        public void onCancelled(Object obj) {
            AsyncTaskLoader.this.dispatchOnCancelled(this, obj);
        }

        @Override // androidx.loader.content.ModernAsyncTask
        public void onPostExecute(Object obj) {
            AsyncTaskLoader.this.dispatchOnLoadComplete(this, obj);
        }
    }

    public void cancelLoadInBackground() {
    }

    public abstract Object loadInBackground();

    public void onCanceled(Object obj) {
    }

    public Object onLoadInBackground() {
        return ((CursorLoader) this).loadInBackground();
    }

    public void dispatchOnLoadComplete(LoadTask loadTask, Object obj) {
        if (this.mTask != loadTask) {
            dispatchOnCancelled(loadTask, obj);
            return;
        }
        if (this.mAbandoned) {
            onCanceled(obj);
            return;
        }
        this.mProcessingChange = false;
        this.mLastLoadCompleteTime = SystemClock.uptimeMillis();
        this.mTask = null;
        deliverResult(obj);
    }

    public void executePendingTask() {
        if (this.mCancellingTask != null || this.mTask == null) {
            return;
        }
        if (this.mTask.waiting) {
            this.mTask.waiting = false;
            this.mHandler.removeCallbacks(this.mTask);
        }
        long j = this.mUpdateThrottle;
        if (j > 0 && SystemClock.uptimeMillis() < this.mLastLoadCompleteTime + j) {
            this.mTask.waiting = true;
            this.mHandler.postAtTime(this.mTask, this.mLastLoadCompleteTime + this.mUpdateThrottle);
        } else {
            if (this.mExecutor == null) {
                this.mExecutor = AsyncTask.THREAD_POOL_EXECUTOR;
            }
            this.mTask.executeOnExecutor(this.mExecutor);
        }
    }

    public boolean isLoadInBackgroundCanceled() {
        return AnonymousClass000.A1X(this.mCancellingTask);
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0015, code lost:
    
        if (r0 != false) goto L10;
     */
    @Override // androidx.loader.content.Loader
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onCancelLoad() {
        /*
            r4 = this;
            androidx.loader.content.AsyncTaskLoader$LoadTask r0 = r4.mTask
            r3 = 0
            if (r0 == 0) goto L24
            boolean r0 = r4.mStarted
            if (r0 != 0) goto Lc
            r4.onContentChanged()
        Lc:
            androidx.loader.content.AsyncTaskLoader$LoadTask r1 = r4.mCancellingTask
            r2 = 0
            androidx.loader.content.AsyncTaskLoader$LoadTask r0 = r4.mTask
            boolean r0 = r0.waiting
            if (r1 == 0) goto L25
            if (r0 == 0) goto L22
        L17:
            androidx.loader.content.AsyncTaskLoader$LoadTask r0 = r4.mTask
            r0.waiting = r3
            android.os.Handler r1 = r4.mHandler
            androidx.loader.content.AsyncTaskLoader$LoadTask r0 = r4.mTask
            r1.removeCallbacks(r0)
        L22:
            r4.mTask = r2
        L24:
            return r3
        L25:
            if (r0 != 0) goto L17
            androidx.loader.content.AsyncTaskLoader$LoadTask r0 = r4.mTask
            boolean r1 = r0.cancel(r3)
            if (r1 == 0) goto L36
            androidx.loader.content.AsyncTaskLoader$LoadTask r0 = r4.mTask
            r4.mCancellingTask = r0
            r4.cancelLoadInBackground()
        L36:
            r4.mTask = r2
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.loader.content.AsyncTaskLoader.onCancelLoad():boolean");
    }

    public void setUpdateThrottle(long j) {
        this.mUpdateThrottle = j;
        if (j != 0) {
            this.mHandler = new Handler();
        }
    }

    public AsyncTaskLoader(Context context) {
        super(context);
        this.mLastLoadCompleteTime = -10000L;
    }

    public void dispatchOnCancelled(LoadTask loadTask, Object obj) {
        onCanceled(obj);
        if (this.mCancellingTask == loadTask) {
            rollbackContentChanged();
            this.mLastLoadCompleteTime = SystemClock.uptimeMillis();
            this.mCancellingTask = null;
            deliverCancellation();
            executePendingTask();
        }
    }

    @Override // androidx.loader.content.Loader
    public void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        if (this.mTask != null) {
            printWriter.print(str);
            printWriter.print("mTask=");
            printWriter.print(this.mTask);
            printWriter.print(" waiting=");
            printWriter.println(this.mTask.waiting);
        }
        if (this.mCancellingTask != null) {
            printWriter.print(str);
            printWriter.print("mCancellingTask=");
            printWriter.print(this.mCancellingTask);
            printWriter.print(" waiting=");
            printWriter.println(this.mCancellingTask.waiting);
        }
        if (this.mUpdateThrottle != 0) {
            printWriter.print(str);
            printWriter.print("mUpdateThrottle=");
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            printWriter.print(DateUtils.formatElapsedTime(timeUnit.toSeconds(this.mUpdateThrottle)));
            printWriter.print(" mLastLoadCompleteTime=");
            long j = this.mLastLoadCompleteTime;
            printWriter.print(j == -10000 ? "--" : AnonymousClass000.A0k(DateUtils.formatElapsedTime(timeUnit.toSeconds(SystemClock.uptimeMillis() - j)), AnonymousClass000.A0n("-")));
            printWriter.println();
        }
    }

    public Executor getExecutor() {
        return AsyncTask.THREAD_POOL_EXECUTOR;
    }

    @Override // androidx.loader.content.Loader
    public void onForceLoad() {
        onCancelLoad();
        this.mTask = new LoadTask();
        executePendingTask();
    }
}
