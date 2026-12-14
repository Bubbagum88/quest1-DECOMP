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
final class TraceListenerNotifier {
    private static final File TRACE_DATA_FILE = new File("/sys/kernel/debug/tracing/trace");
    boolean mIsTracing;
    final Object mLock = new Object[0];

    @GuardedBy("mLock")
    @SuppressLint({"BadMethodUse-java.util.ArrayList._Constructor"})
    final List<TraceListener> mListeners = new ArrayList();

    TraceListenerNotifier() {
    }

    public final void asyncNotifyListenersForTraceStart() {
        synchronized (this.mLock) {
            final long lastModified = TRACE_DATA_FILE.lastModified();
            Thread thread = new Thread(new Runnable() { // from class: com.facebook.systrace.TraceListenerNotifier.1
                @Override // java.lang.Runnable
                public final void run() {
                    synchronized (TraceListenerNotifier.this.mLock) {
                        if (Build.VERSION.SDK_INT < 23) {
                            do {
                            } while (TraceListenerNotifier.TRACE_DATA_FILE.lastModified() == lastModified);
                        } else {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                Thread.currentThread().interrupt();
                            }
                        }
                        TraceListenerNotifier.this.notifyListenersForTraceStart();
                    }
                }
            }, "fbsystrace notification thread");
            thread.setPriority(10);
            thread.start();
        }
    }

    public final void notifyListenersForTraceStart() {
        synchronized (this.mLock) {
            Systrace.beginSection(1L, "Run Trace Listeners");
            try {
                issueNotifications(true);
            } finally {
                Systrace.endSection(1L);
            }
        }
    }

    public final void notifyListenersForTraceStop() {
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
