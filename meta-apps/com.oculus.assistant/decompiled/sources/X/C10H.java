package X;

import android.os.AsyncTask;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.10H, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C10H {
    public static final boolean IS_TEST = false;
    public final C10I mRealAsyncTask = new C10I(this);
    public volatile C0MT mReqContext;

    public abstract Object doInBackgroundWorker(Object... objArr);

    public void onCancelled() {
    }

    public abstract void onPostExecute(Object obj);

    public void onPreExecute() {
    }

    public void onProgressUpdate(Object... objArr) {
    }

    static {
        if (C0LL.A00 == 0) {
            synchronized (C0LL.class) {
                if (C0LL.A00 == 0) {
                    C0LL.A00 = -1;
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void contextCleanup() {
        C0MT c0mt = this.mReqContext;
        if (c0mt != null) {
            this.mReqContext = null;
            c0mt.close();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void contextPrepare() {
        C0MT c0mt = this.mReqContext;
        if (c0mt != null) {
            this.mReqContext = C0MA.A00(c0mt, c0mt.A3D());
        }
    }

    public boolean cancel(boolean z) {
        return this.mRealAsyncTask.cancel(z);
    }

    public C10H execute(Object... objArr) {
        C0MT A01 = C0MA.A01("FbAsyncTask", 0);
        A01.close();
        this.mReqContext = A01;
        executeOnExecutor(AsyncTask.THREAD_POOL_EXECUTOR, objArr);
        return this;
    }

    public C10H executeOnExecutor(Executor executor, Object... objArr) {
        if (IS_TEST) {
            this.mRealAsyncTask.execute(objArr);
            return this;
        }
        this.mRealAsyncTask.executeOnExecutor(executor, objArr);
        return this;
    }

    public final Object get(long j, TimeUnit timeUnit) {
        return this.mRealAsyncTask.get(j, timeUnit);
    }

    public final AsyncTask.Status getStatus() {
        return this.mRealAsyncTask.getStatus();
    }

    public boolean isCancelled() {
        return this.mRealAsyncTask.isCancelled();
    }

    public void onCancelled(Object obj) {
    }

    public final void publishProgress(Object... objArr) {
        this.mRealAsyncTask.A00(objArr);
    }

    public final Object get() {
        return this.mRealAsyncTask.get();
    }
}
