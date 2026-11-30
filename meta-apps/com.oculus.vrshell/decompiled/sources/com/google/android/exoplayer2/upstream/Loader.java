package com.google.android.exoplayer2.upstream;

import android.annotation.SuppressLint;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.SystemClock;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.IOException;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;

/* loaded from: classes.dex */
public final class Loader implements LoaderErrorThrower {
    public static final LoadErrorAction DONT_RETRY;
    public static final LoadErrorAction DONT_RETRY_AND_RESET_ERROR_COUNT;
    public static final LoadErrorAction DONT_RETRY_FATAL;
    public static final LoadErrorAction RETRY = createRetryAction(false, -9223372036854775807L);
    public static final LoadErrorAction RETRY_RESET_ERROR_COUNT = createRetryAction(true, -9223372036854775807L);
    public LoadTask<? extends Loadable> currentTask;
    final boolean disableLoadingRetryOnFatalError;
    final ExecutorService downloadExecutorService;
    final boolean enableContinueLoadingLogging;
    final boolean enableLoaderRetryLogging;
    final boolean enableRetryOnConnection;
    final boolean enhanceParseException;
    final int expBackoffBaseDelaySec;
    IOException fatalError;
    public ConnectivityManagerHolder mConnectivityManagerHolder;

    public interface Callback<T extends Loadable> {
        void onLoadCanceled(T t, long j, long j2, boolean z);

        void onLoadCompleted(T t, long j, long j2);

        LoadErrorAction onLoadError(T t, long j, long j2, IOException iOException, int i);

        void onLoadRetry(T t, long j, long j2, IOException iOException, int i, boolean z);
    }

    public interface Loadable {
        void cancelLoad();

        void load() throws InterruptedException, IOException;
    }

    public interface ReleaseCallback {
        void onLoaderReleased();
    }

    public static final class UnexpectedLoaderException extends IOException {
        public UnexpectedLoaderException(Throwable th) {
            super("Unexpected " + th.getClass().getSimpleName() + ": " + th.getMessage(), th);
        }
    }

    static {
        byte b = 0;
        long j = -9223372036854775807L;
        DONT_RETRY = new LoadErrorAction(2, j, b);
        DONT_RETRY_AND_RESET_ERROR_COUNT = new LoadErrorAction(4, j, b);
        DONT_RETRY_FATAL = new LoadErrorAction(3, j, b);
    }

    public static final class LoadErrorAction {
        final long retryDelayMillis;
        public final int type;

        /* synthetic */ LoadErrorAction(int i, long j, byte b) {
            this(i, j);
        }

        private LoadErrorAction(int i, long j) {
            this.type = i;
            this.retryDelayMillis = j;
        }
    }

    public Loader(String str, int i, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.downloadExecutorService = Executors.newSingleThreadExecutor(new ThreadFactory() { // from class: com.google.android.exoplayer2.VideoThreadsPriorityManager.1
            final /* synthetic */ String val$threadName;

            public AnonymousClass1(String str2) {
                str = str2;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new VideoScrollAwareThread(runnable, str);
            }
        });
        this.expBackoffBaseDelaySec = i;
        this.enhanceParseException = z;
        this.enableRetryOnConnection = z2;
        this.enableLoaderRetryLogging = z3;
        this.enableContinueLoadingLogging = z4;
        this.disableLoadingRetryOnFatalError = z5;
    }

    public static LoadErrorAction createRetryAction(boolean z, long j) {
        return new LoadErrorAction(z ? 1 : 0, j, (byte) 0);
    }

    public final <T extends Loadable> long startLoading(T t, Callback<T> callback, int i) {
        Looper looperMyLooper = Looper.myLooper();
        Assertions.checkState(looperMyLooper != null);
        return startLoading(looperMyLooper, t, callback, i);
    }

    public final <T extends Loadable> long startLoading(Looper looper, T t, Callback<T> callback, int i) {
        Assertions.checkState(looper != null);
        this.fatalError = null;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        new LoadTask(looper, t, callback, i, jElapsedRealtime).start(0L);
        return jElapsedRealtime;
    }

    public final boolean isLoading() {
        return this.currentTask != null;
    }

    public final void cancelLoading() {
        ((LoadTask) Assertions.checkNotNull(this.currentTask)).cancel(false);
    }

    public final void release(ReleaseCallback releaseCallback) {
        LoadTask<? extends Loadable> loadTask = this.currentTask;
        if (loadTask != null) {
            loadTask.cancel(true);
        }
        if (releaseCallback != null) {
            this.downloadExecutorService.execute(new ReleaseTask(releaseCallback));
        }
        this.downloadExecutorService.shutdown();
    }

    @Override // com.google.android.exoplayer2.upstream.LoaderErrorThrower
    public final void maybeThrowError() throws IOException {
        maybeThrowError(Integer.MIN_VALUE);
    }

    public final void maybeThrowError(int i) throws IOException {
        IOException iOException = this.fatalError;
        if (iOException != null) {
            throw iOException;
        }
        LoadTask<? extends Loadable> loadTask = this.currentTask;
        if (loadTask != null) {
            if (i == Integer.MIN_VALUE) {
                i = loadTask.defaultMinRetryCount;
            }
            loadTask.maybeThrowError(i);
        }
    }

    @SuppressLint({"HandlerLeak"})
    public final class LoadTask<T extends Loadable> extends Handler implements Runnable {
        private Callback<T> callback;
        private volatile boolean canceled;
        private IOException currentError;
        private LoadErrorAction currentLoadErrorAction;
        public final int defaultMinRetryCount;
        private int errorCount;
        private volatile Thread executorThread;
        public boolean isInRetry;
        private final T loadable;
        private volatile boolean released;
        private final long startTimeMs;

        public LoadTask(Looper looper, T t, Callback<T> callback, int i, long j) {
            super(looper);
            this.loadable = t;
            this.callback = callback;
            this.defaultMinRetryCount = i;
            this.startTimeMs = j;
        }

        public final void maybeThrowError(int i) throws IOException {
            IOException iOException = this.currentError;
            if (iOException != null && this.errorCount > i) {
                throw iOException;
            }
        }

        /* JADX WARN: Multi-variable type inference failed */
        public final void start(long j) {
            Assertions.checkState(Loader.this.currentTask == null);
            Loader.this.currentTask = this;
            if (j > 0) {
                sendEmptyMessageDelayed(0, j);
            } else {
                execute();
            }
        }

        public final void cancel(boolean z) {
            this.released = z;
            this.currentError = null;
            if (hasMessages(0)) {
                removeMessages(0);
                if (!z) {
                    sendEmptyMessage(1);
                }
            } else {
                this.canceled = true;
                this.loadable.cancelLoad();
                Thread thread = this.executorThread;
                if (thread != null) {
                    thread.interrupt();
                }
            }
            if (z) {
                finish();
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                ((Callback) Assertions.checkNotNull(this.callback)).onLoadCanceled(this.loadable, jElapsedRealtime, jElapsedRealtime - this.startTimeMs, true);
                this.callback = null;
            }
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                this.executorThread = Thread.currentThread();
                if (!this.canceled) {
                    TraceUtil.beginSection("load:<cls>" + this.loadable.getClass().getSimpleName() + "</cls>");
                    try {
                        this.loadable.load();
                        TraceUtil.endSection();
                    } catch (Throwable th) {
                        TraceUtil.endSection();
                        throw th;
                    }
                }
                if (this.released) {
                    return;
                }
                sendEmptyMessage(2);
            } catch (IOException e) {
                e = e;
                if (this.released) {
                    return;
                }
                if (Loader.this.enhanceParseException && (e instanceof ParserException)) {
                    e = new ParserException(e.getMessage() + this.loadable.toString());
                }
                obtainMessage(3, e).sendToTarget();
            } catch (InterruptedException unused) {
                Assertions.checkState(this.canceled);
                if (this.released) {
                    return;
                }
                sendEmptyMessage(2);
            } catch (Exception e2) {
                Log.e("LoadTask", "Unexpected exception loading stream", e2);
                if (this.released) {
                    return;
                }
                obtainMessage(3, new UnexpectedLoaderException(e2)).sendToTarget();
            } catch (OutOfMemoryError e3) {
                Log.e("LoadTask", "OutOfMemory error loading stream", e3);
                if (this.released) {
                    return;
                }
                obtainMessage(3, new UnexpectedLoaderException(e3)).sendToTarget();
            } catch (Error e4) {
                Log.e("LoadTask", "Unexpected error loading stream", e4);
                if (!this.released) {
                    obtainMessage(4, e4).sendToTarget();
                }
                throw e4;
            }
        }

        @Override // android.os.Handler
        public final void handleMessage(Message message) {
            long retryDelayMillis;
            long retryDelayMillis2;
            if (this.released) {
                return;
            }
            if (message.what != 0) {
                if (message.what == 4) {
                    throw ((Error) message.obj);
                }
                finish();
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                long j = jElapsedRealtime - this.startTimeMs;
                Callback callback = (Callback) Assertions.checkNotNull(this.callback);
                if (this.canceled) {
                    callback.onLoadCanceled(this.loadable, jElapsedRealtime, j, false);
                    return;
                }
                int i = message.what;
                if (i == 1) {
                    callback.onLoadCanceled(this.loadable, jElapsedRealtime, j, false);
                    return;
                }
                if (i == 2) {
                    try {
                        callback.onLoadCompleted(this.loadable, jElapsedRealtime, j);
                        return;
                    } catch (RuntimeException e) {
                        Log.e("LoadTask", "Unexpected exception handling load completed", e);
                        Loader.this.fatalError = new UnexpectedLoaderException(e);
                        return;
                    }
                }
                if (i != 3) {
                    return;
                }
                this.currentError = (IOException) message.obj;
                this.errorCount++;
                LoadErrorAction loadErrorActionOnLoadError = callback.onLoadError(this.loadable, jElapsedRealtime, j, this.currentError, this.errorCount);
                this.currentLoadErrorAction = loadErrorActionOnLoadError;
                if (loadErrorActionOnLoadError.type == 3) {
                    Loader.this.fatalError = this.currentError;
                    return;
                }
                if (loadErrorActionOnLoadError.type == 4) {
                    this.errorCount = 1;
                    return;
                }
                if (loadErrorActionOnLoadError.type != 2) {
                    if (loadErrorActionOnLoadError.type == 1) {
                        this.errorCount = 1;
                    }
                    this.isInRetry = true;
                    if (loadErrorActionOnLoadError.retryDelayMillis == -9223372036854775807L) {
                        retryDelayMillis = getRetryDelayMillis();
                    } else {
                        retryDelayMillis = loadErrorActionOnLoadError.retryDelayMillis;
                    }
                    start(retryDelayMillis);
                    return;
                }
                if (Loader.this.enableContinueLoadingLogging) {
                    IOException iOException = this.currentError;
                    if ((iOException instanceof HttpDataSource.InvalidResponseCodeException) && (((HttpDataSource.InvalidResponseCodeException) iOException).responseCode == 304 || ((HttpDataSource.InvalidResponseCodeException) this.currentError).responseCode == 410)) {
                        return;
                    }
                    if (!Loader.this.disableLoadingRetryOnFatalError || isConnected()) {
                        callback.onLoadRetry(this.loadable, jElapsedRealtime, j, this.currentError, this.errorCount, false);
                        return;
                    }
                    return;
                }
                return;
            }
            if (Loader.this.enableRetryOnConnection && this.currentLoadErrorAction != null && !isConnected()) {
                if (this.currentLoadErrorAction.retryDelayMillis == -9223372036854775807L) {
                    retryDelayMillis2 = getRetryDelayMillis();
                } else {
                    retryDelayMillis2 = this.currentLoadErrorAction.retryDelayMillis;
                }
                sendEmptyMessageDelayed(0, retryDelayMillis2);
                return;
            }
            execute();
            this.isInRetry = false;
        }

        private void execute() {
            if (this.currentError != null && Loader.this.enableLoaderRetryLogging && this.isInRetry) {
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                this.callback.onLoadRetry(this.loadable, jElapsedRealtime, jElapsedRealtime - this.startTimeMs, this.currentError, this.errorCount, true);
            }
            this.currentError = null;
            Loader.this.downloadExecutorService.execute((Runnable) Assertions.checkNotNull(Loader.this.currentTask));
        }

        private boolean isConnected() {
            ConnectivityManager connectivityManager;
            if (Loader.this.mConnectivityManagerHolder == null || (connectivityManager = Loader.this.mConnectivityManagerHolder.getConnectivityManager()) == null) {
                return true;
            }
            NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
            return activeNetworkInfo != null && activeNetworkInfo.isConnected();
        }

        private void finish() {
            Loader.this.currentTask = null;
        }

        private long getRetryDelayMillis() {
            return HeroExoUtil.getRetryDelayMillis(this.errorCount, Loader.this.expBackoffBaseDelaySec);
        }
    }

    static final class ReleaseTask implements Runnable {
        private final ReleaseCallback callback;

        public ReleaseTask(ReleaseCallback releaseCallback) {
            this.callback = releaseCallback;
        }

        @Override // java.lang.Runnable
        public final void run() {
            this.callback.onLoaderReleased();
        }
    }
}
