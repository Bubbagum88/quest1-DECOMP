package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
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

    public void addListener(TraceListener traceListener) {
        synchronized (this.mLock) {
            this.mListeners.add(traceListener);
            if (this.mIsTracing) {
                traceListener.onTraceStarted();
            }
        }
    }

    public void asyncNotifyListenersForTraceStart() {
        synchronized (this.mLock) {
            final long jLastModified = TRACE_DATA_FILE.lastModified();
            Thread thread = new Thread(new Runnable() { // from class: com.facebook.systrace.TraceListenerNotifier.1
                @Override // java.lang.Runnable
                public void run() {
                    synchronized (TraceListenerNotifier.this.mLock) {
                        waitForTraceFileToBeCleared();
                        TraceListenerNotifier.this.notifyListenersForTraceStart();
                    }
                }

                @GuardedBy("mLock")
                private void waitForTraceFileToBeCleared() throws InterruptedException {
                    if (Build.VERSION.SDK_INT < 23) {
                        while (TraceListenerNotifier.TRACE_DATA_FILE.lastModified() == jLastModified) {
                        }
                        return;
                    }
                    try {
                        Thread.sleep(100L);
                    } catch (InterruptedException unused) {
                        Thread.currentThread().interrupt();
                    }
                }
            }, "fbsystrace notification thread");
            thread.setPriority(10);
            thread.start();
        }
    }

    public void notifyListenersForTraceStart() {
        synchronized (this.mLock) {
            issueNotifications(true);
        }
    }

    public void notifyListenersForTraceStop() {
        synchronized (this.mLock) {
            issueNotifications(false);
        }
    }

    @GuardedBy("mLock")
    private void issueNotifications(boolean z) {
        this.mIsTracing = z;
        for (int i = 0; i < this.mListeners.size(); i++) {
            TraceListener traceListener = this.mListeners.get(i);
            if (z) {
                traceListener.onTraceStarted();
            } else {
                traceListener.onTraceStopped();
            }
        }
    }
}
