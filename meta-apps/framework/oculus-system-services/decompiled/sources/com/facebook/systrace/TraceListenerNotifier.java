package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.os.Build;
import java.io.File;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.concurrent.GuardedBy;

/* loaded from: classes.dex */
class TraceListenerNotifier {
    private static final File TRACE_DATA_FILE = new File("/sys/kernel/debug/tracing/trace");
    private boolean mIsTracing;
    private final Object mLock = new Object[0];

    @GuardedBy("mLock")
    @SuppressLint({"BadMethodUse-java.util.ArrayList._Constructor"})
    private final List<TraceListener> mListeners = new ArrayList();

    TraceListenerNotifier() {
    }

    public void addListener(TraceListener listener) {
        synchronized (this.mLock) {
            this.mListeners.add(listener);
            if (this.mIsTracing) {
                listener.onTraceStarted();
            }
        }
    }

    public void removeListener(TraceListener listener) {
        synchronized (this.mLock) {
            this.mListeners.remove(listener);
            if (this.mIsTracing) {
                listener.onTraceStopped();
            }
        }
    }

    public void asyncNotifyListenersForTraceStart() {
        synchronized (this.mLock) {
            final long traceFileLastModifiedTime = TRACE_DATA_FILE.lastModified();
            Thread notifierThread = new Thread(new Runnable() { // from class: com.facebook.systrace.TraceListenerNotifier.1
                @Override // java.lang.Runnable
                public void run() {
                    synchronized (TraceListenerNotifier.this.mLock) {
                        waitForTraceFileToBeCleared();
                        TraceListenerNotifier.this.notifyListenersForTraceStart();
                    }
                }

                @GuardedBy("mLock")
                private void waitForTraceFileToBeCleared() {
                    if (Build.VERSION.SDK_INT >= 23) {
                        try {
                            Thread.sleep(100L);
                            return;
                        } catch (InterruptedException e) {
                            Thread.currentThread().interrupt();
                            return;
                        }
                    }
                    while (TraceListenerNotifier.TRACE_DATA_FILE.lastModified() == traceFileLastModifiedTime) {
                    }
                }
            }, "fbsystrace notification thread");
            notifierThread.setPriority(10);
            notifierThread.start();
        }
    }

    public void notifyListenersForTraceStart() {
        synchronized (this.mLock) {
            Systrace.beginSection(1L, "Run Trace Listeners");
            try {
                issueNotifications(true);
            } finally {
                Systrace.endSection(1L);
            }
        }
    }

    public void notifyListenersForTraceStop() {
        synchronized (this.mLock) {
            issueNotifications(false);
        }
    }

    @GuardedBy("mLock")
    private void issueNotifications(boolean isTraceStarted) {
        this.mIsTracing = isTraceStarted;
        for (int i = 0; i < this.mListeners.size(); i++) {
            TraceListener listener = this.mListeners.get(i);
            if (isTraceStarted) {
                listener.onTraceStarted();
            } else {
                listener.onTraceStopped();
            }
        }
    }
}
